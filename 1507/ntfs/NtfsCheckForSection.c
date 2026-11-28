/*
 * XREFs of NtfsCheckForSection @ 0x1C0178910
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000FDA8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // r8d
  int v12; // eax
  __int64 v13; // [rsp+38h] [rbp-30h]
  NTSTATUS v14; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v14 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v13 = *(_QWORD *)(v6 + 168);
    if ( !v7 )
      goto LABEL_6;
    v8 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v8 = 1;
  }
  if ( v8 != 2 )
  {
LABEL_6:
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1226364);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1226365;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v10);
      return v9;
    }
    return v9;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1226376);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1226377;
      goto LABEL_10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v6 + 168), v6, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
    v12 = *(_DWORD *)(v6 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1226401);
      v14 = -1073741202;
    }
    else if ( (v12 & 0x40) != 0 || (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1226412);
      v14 = -1073741533;
    }
    else if ( TxfCantFlushDefaultReaderImageSection(v6, MmFlushForDelete)
           || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), MmFlushForDelete) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 1226421);
      v14 = -1073741757;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v6 + 168));
    if ( (_BYTE)NtfsStatusDebugFlags && v14 )
      NtfsStatusTraceAndDebugInternal(a1, v14, 1226431);
    v9 = v14;
    LOBYTE(v4) = v14 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v14, 1u, v4);
  }
  return v9;
}
