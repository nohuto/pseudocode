/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C00F2998
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C00F9DE0 (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_DWORD *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v10; // [rsp+38h] [rbp-80h] BYREF
  __int64 v11; // [rsp+40h] [rbp-78h]
  __int64 v12; // [rsp+48h] [rbp-70h]
  __int64 v13[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  _BYTE v15[24]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v16; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v11 = a3;
  v10 = 16;
  v12 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v10, (__int64)v15, (__int64)v13, 0LL) )
  {
    *(_DWORD *)(a2 + 4644) |= 1u;
    v7 = -1073741772;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 3474812);
  }
  else
  {
    v8 = v16;
    *a4 = *(_OWORD *)(v16 + 8);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL));
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
