/*
 * XREFs of NtfsSetValidDataLengthInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsFlushAndPurgeScb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, PIRP a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v14; // r14
  int v15; // edx
  __int64 *v16; // rcx
  signed __int64 v17; // r8
  signed __int64 v18; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !_bittest16((const signed __int16 *)(a4 + 104), 9u)
    && (a2->RequestorMode || CurrentStackLocation->MinorFunction != 4)
    && (*(__int16 *)(a3 + 460) >= 0 || (*(_DWORD *)(a3 + 200) & 8) == 0 && *(_QWORD *)(a3 + 472)) )
  {
    v7 = -1073741727;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1000919;
LABEL_42:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  if ( *(_BYTE *)(a3 + 460) && CurrentStackLocation->MinorFunction != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1000934;
LABEL_38:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 400) )
  {
    v10 = *(_QWORD *)(a3 + 528);
    if ( !v10 || !*(_QWORD *)(*(_QWORD *)(v10 + 64) + 24LL) )
    {
      v11 = *(_QWORD *)a2->AssociatedIrp.MasterIrp;
      v12 = *(_QWORD *)(a3 + 40);
      if ( v11 < v12 || v11 > *(_QWORD *)(a3 + 32) || v11 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v9 = 1000959;
          goto LABEL_38;
        }
        return 3221225485LL;
      }
      if ( v11 == v12 )
      {
        return 0LL;
      }
      *(_DWORD *)(a1 + 272) = *(_DWORD *)(a4 + 100);
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        return 0LL;
      }
      NtfsSnapshotScb((_QWORD *)a1, a3);
      NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
      v14 = *(_QWORD *)(a3 + 40);
      *(_DWORD *)(a3 + 200) = *(_DWORD *)(a3 + 200);
      v15 = *(_DWORD *)(a3 + 200);
      if ( (v15 & 0x20000) != 0 )
      {
        v16 = (__int64 *)(a3 + 464);
        v17 = *(_QWORD *)(a3 + 464);
        if ( v17 < v11 )
        {
LABEL_32:
          *v16 = v11;
          goto LABEL_33;
        }
        if ( *(_QWORD *)(a3 + 40) > v11 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
          {
            if ( v11 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v18 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v18 < v17 )
              {
                *(_QWORD *)(a3 + 464) = v18;
              }
              goto LABEL_33;
            }
            if ( (v15 & 0x200) != 0 && v17 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v16 = (__int64 *)(a3 + 464);
            }
          }
          goto LABEL_32;
        }
      }
LABEL_33:
      *(_QWORD *)(a3 + 40) = v11;
      if ( *(_BYTE *)(a3 + 460) )
      {
        *(_QWORD *)(a3 + 464) = v11;
      }
      NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, a3, 0);
      NtfsSetBothCacheSizes(a1, CurrentStackLocation->FileObject, (_CC_FILE_SIZES *)(a3 + 24), a3);
      ClearFlagInterlocked((unsigned int *)(a3 + 200), 4);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v14, v11 - v14, 0LL);
      return 0LL;
    }
  }
  v7 = -1073741637;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1000945;
    goto LABEL_42;
  }
  return v7;
}
