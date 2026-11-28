/*
 * XREFs of NtfsAddTPUnMappedClusters @ 0x1400C2110
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAddRecentlyDeallocated @ 0x1401C7200 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsAddTPUnMappedClusters(__int64 a1, _RTL_BITMAP *a2, signed __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v9; // r10
  _QWORD *v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  ULONG v13; // ebx
  unsigned int v14; // ebp
  ULONG *v15; // r14
  ULONG ClearBits; // eax
  ULONG v18; // edi
  ULONG SetBits; // eax
  signed __int64 v20; // r8
  int v21; // r9d
  signed __int64 v22; // r10
  int v23; // r8d

  v4 = *(_QWORD *)(a1 + 104);
  v9 = *(_BYTE *)(v4 + 488);
  v10 = (_QWORD *)(v4 + 8152);
  v11 = *(_QWORD *)(v4 + 8184);
  v12 = a3 << v9;
  if ( v12 < v11 )
    v13 = 0;
  else
    v13 = (v11 != 0) + (unsigned int)((v12 - v11) / *v10);
  if ( a4 << v9 < v11 )
    v14 = 0;
  else
    v14 = (v11 != 0) + (unsigned int)(((a4 << v9) - v11) / *v10);
  v15 = (ULONG *)(v4 + 8136);
  if ( RtlAreBitsSet((PRTL_BITMAP)(v4 + 8136), v13, v14 - v13 + 1) )
    return 0;
  if ( a2 )
  {
    do
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v4 + 8136), 1u, v13);
      v18 = ClearBits;
      if ( ClearBits < v13 || ClearBits > v14 )
        break;
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v4 + 8136), 1u, ClearBits);
      v13 = SetBits;
      if ( SetBits == -1 || SetBits < v18 )
        v13 = *v15;
      v20 = v18
          ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(v18 - (*(_QWORD *)(v4 + 8184) != 0LL))
          : 0LL;
      if ( a3 <= v20 )
        v21 = v18
            ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
            + *(_DWORD *)(v4 + 8160) * (v18 - (*(_QWORD *)(v4 + 8184) != 0LL))
            : 0;
      else
        v21 = a3;
      v22 = v13
          ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(v13 - (*(_QWORD *)(v4 + 8184) != 0LL))
          : 0LL;
      v23 = a4 + 1;
      if ( a4 + 1 >= v22 )
      {
        if ( v13 )
          v23 = *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
              + *(_DWORD *)(v4 + 8160) * (v13 - (*(_QWORD *)(v4 + 8184) != 0LL));
        else
          v23 = 0;
      }
      RtlSetBits(a2, v21 - a3, v23 - v21);
      if ( v13 >= *v15 )
        break;
    }
    while ( v13 <= v14 );
  }
  return 1;
}
