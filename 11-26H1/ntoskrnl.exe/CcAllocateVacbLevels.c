/*
 * XREFs of CcAllocateVacbLevels
 * Callers:
 *     CcPinFileData
 *     CcSetVacbLargeOffset
 * Callees:
 *     CcFreeUnusedVacbLevels
 *     ExAllocateFromNPagedLookasideList
 */

char __fastcall CcAllocateVacbLevels(unsigned int a1, char a2, __int64 a3)
{
  char v6; // di
  _QWORD *v7; // rax
  _QWORD *v9; // rcx
  PVOID v10; // rax

  v6 = 1;
  while ( a1 > *(_DWORD *)(a3 + 24) )
  {
    v7 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&CcVacbLevelLookasideList);
    if ( !v7 )
    {
      goto LABEL_4;
    }
    v9 = *(_QWORD **)(a3 + 8);
    if ( *v9 != a3 )
    {
      __fastfail(3u);
    }
    *v7 = a3;
    v7[1] = v9;
    *v9 = v7;
    *(_QWORD *)(a3 + 8) = v7;
    ++*(_DWORD *)(a3 + 24);
  }
  if ( a2 )
  {
    if ( !*(_QWORD *)(a3 + 16) )
    {
      v10 = ExAllocateFromNPagedLookasideList(&CcVacbLevelWithBcbListHeadsLookasideList);
      *(_QWORD *)(a3 + 16) = v10;
      if ( !v10 )
      {
LABEL_4:
        v6 = 0;
        CcFreeUnusedVacbLevels(a3);
      }
    }
  }
  return v6;
}
