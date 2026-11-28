/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C017E928
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C01E31FC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-20h] BYREF
  NTSTATUS v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0;
  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
    (__int64)&v12,
    v10,
    (__int64)&v9,
    (__int64)&v13,
    1);
  if ( v13 && (*(_WORD *)(v13 + 104) & 0x200) != 0 )
  {
    v5 = v12;
    NtfsAcquireSharedVcb(a1, v12, 1);
    v6 = *(_DWORD *)(v5 + 4);
    if ( (v6 & 1) != 0 )
    {
      if ( (v6 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v5, 1188377, 0, 0, 0);
LABEL_13:
        ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && v11 )
          NtfsStatusTraceAndDebugInternal(a1, v11, 1188389);
        v7 = v11;
        LOBYTE(v4) = v11 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v11, 1u, v4);
        return v7;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1188371);
      v11 = -1073741662;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188367);
      v11 = -1073741202;
    }
    v5 = v12;
    goto LABEL_13;
  }
  v7 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1188353);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1188354);
  return v7;
}
