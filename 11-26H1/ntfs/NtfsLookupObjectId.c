/*
 * XREFs of NtfsLookupObjectId @ 0x140295760
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     Feature_737902904__private_IsEnabledDeviceUsageNoInline @ 0x140044660 (Feature_737902904__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // ebx
  __int128 v11; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-D0h]
  int v13; // [rsp+60h] [rbp-C8h]
  __int128 v14; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+78h] [rbp-B0h]
  __int128 *v16; // [rsp+80h] [rbp-A8h]
  __int64 v17; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+90h] [rbp-98h]
  PVOID Bcb; // [rsp+A0h] [rbp-88h]
  __int128 v20; // [rsp+A8h] [rbp-80h]
  __int128 v21; // [rsp+B8h] [rbp-70h]
  __int128 v22; // [rsp+C8h] [rbp-60h]
  __int64 v23; // [rsp+D8h] [rbp-50h]
  __int128 v24; // [rsp+E0h] [rbp-48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  LODWORD(v16) = 0;
  v17 = 0LL;
  v18 = 0LL;
  Bcb = 0LL;
  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v24 = v8;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), *(_QWORD *)(a2 + 160), 0);
  *((_QWORD *)&v11 + 1) = &v24;
  LODWORD(v11) = 16;
  v12 = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)&v14, (__int64)&v17, 0LL);
  if ( Record >= 0 )
  {
    if ( !(unsigned int)Feature_737902904__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v15 == 56 )
    {
      v20 = *v16;
      v21 = v16[1];
      v22 = v16[2];
      v23 = *((_QWORD *)v16 + 6);
      *a4 = v20;
    }
    else
    {
      Record = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA5E3Au);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)Record;
}
