/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0103020
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 */

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  _BYTE v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[40]; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v14; // [rsp+70h] [rbp-90h]
  __int128 v15; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v16[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v17[560]; // [rsp+A0h] [rbp-60h] BYREF

  memset(v13, 0, sizeof(v13));
  v0 = -600000000LL * (unsigned int)dword_1C0071324;
  v12[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, (__int64)v17);
  if ( qword_1C0070F58 )
  {
    v1 = (const GUID *)&v15;
    v15 = *(_OWORD *)qword_1C0070F58;
  }
  else
  {
    v1 = 0LL;
  }
  v14 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(v10) = 7;
    Template_pq(v2, &WORKITEM_START, v14, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v13, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v5);
  ++dword_1C007131C;
  NtfsForEachVcb((__int64)v17, 0LL, 0LL, (__int64)NtfsCheckUsnTimeOutWorker, (__int64)v12, 1, 0);
  if ( dword_1C007131C >= (unsigned int)dword_1C0071320 )
    dword_1C007131C = 0;
  NtfsCleanupIrpContext((__int64)v17, 1LL);
  v8 = v14;
  if ( v14 )
  {
    v9 = (__int128)*v14;
    qword_1C0070F20 = (__int64)&xmmword_1C0070F28;
    xmmword_1C0070F28 = v9;
  }
  else
  {
    qword_1C0070F20 = 0LL;
  }
  if ( v12[0] )
  {
    v16[1] = -1LL;
    v16[0] = 0LL;
    ExSetTimer(qword_1C0070F18, v0, 0LL, v16);
    v8 = v14;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(v11) = 7;
    Template_pq(v6, &WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
