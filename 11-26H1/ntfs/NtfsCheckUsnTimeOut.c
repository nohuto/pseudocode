/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x14025EE30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 */

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+28h] [rbp-D8h]
  _BYTE v10[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v11; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  _BYTE v14[24]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v16[656]; // [rsp+90h] [rbp-70h] BYREF

  v10[0] = 0;
  v13 = 0LL;
  v0 = -600000000LL * (unsigned int)dword_140099CAC;
  memset(v12, 0, sizeof(v12));
  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  KeEnterCriticalRegion();
  v11 = v16;
  memset(v16, 0, sizeof(v16));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v11) )
    *((_WORD *)v11 + 1) = 656;
  if ( qword_1400998A0 )
  {
    *(_OWORD *)&v14[8] = *(_OWORD *)qword_1400998A0;
    *(_QWORD *)v14 = &v14[8];
  }
  else
  {
    *(_QWORD *)v14 = 0LL;
  }
  v2 = IoSetActivityIdThread(*(_QWORD *)v14);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v7) = 7;
    McTemplateK0pq_EtwWriteTransfer(v1, (__int64)&WORKITEM_START, *(__int64 *)v14, v3, v7);
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)v12, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v16, v4);
  ++dword_140099CA4;
  NtfsForEachVcb(
    (__int64)v16,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v10,
    1);
  if ( dword_140099CA4 >= (unsigned int)dword_140099CA8 )
    dword_140099CA4 = 0;
  NtfsCleanupIrpContext((__int64)v16, 1);
  if ( *(_QWORD *)v14 )
  {
    xmmword_140099870 = **(_OWORD **)v14;
    qword_140099868 = (__int64)&xmmword_140099870;
  }
  else
  {
    qword_140099868 = 0LL;
  }
  if ( v10[0] )
  {
    *((_QWORD *)&v15 + 1) = -1LL;
    ExSetTimer(qword_140099860, v0, 0LL, &v15, v8, v9);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v8) = 7;
    McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v14, v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
