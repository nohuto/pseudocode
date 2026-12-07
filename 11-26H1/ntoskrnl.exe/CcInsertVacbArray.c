/*
 * XREFs of CcInsertVacbArray
 * Callers:
 *     CcInitializePartitionVacbs
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcInsertVacbArray(__int64 a1, _DWORD *a2)
{
  __int64 i; // rax
  bool v4; // cc
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 *result; // rax

  if ( (unsigned int)CcVacbArraysAllocated > 0x500 )
  {
    KeBugCheckEx(0x34u, 0x1EAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  for ( i = 0LL; (unsigned int)i < 0x500; i = (unsigned int)(i + 1) )
  {
    if ( !*(_QWORD *)(CcVacbArrays + 8 * i) )
    {
      v4 = (unsigned int)i <= CcVacbArraysHighestUsedIndex;
      *(_QWORD *)(CcVacbArrays + 8 * i) = a2;
      *a2 = i;
      if ( !v4 )
      {
        CcVacbArraysHighestUsedIndex = i;
      }
      goto LABEL_7;
    }
  }
  if ( (_DWORD)i == 1280 )
  {
    KeBugCheckEx(0x34u, 0x207uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
LABEL_7:
  v5 = 0LL;
  v6 = a1 + 1232;
  do
  {
    v7 = (__int64)&a2[10 * v5 + 8];
    if ( *(_QWORD *)&a2[10 * v5 + 4] )
    {
      result = *(__int64 **)(a1 + 1240);
      if ( *result != v6 )
      {
LABEL_10:
        __fastfail(3u);
      }
      *(_QWORD *)&a2[10 * v5 + 8] = v6;
      *(_QWORD *)&a2[10 * v5 + 10] = result;
      *result = v7;
      *(_QWORD *)(a1 + 1240) = v7;
      ++*(_DWORD *)(a1 + 1248);
    }
    else
    {
      result = (__int64 *)qword_140F886F8;
      if ( *(__int64 **)qword_140F886F8 != &CcVacbFreeList )
      {
        goto LABEL_10;
      }
      *(_QWORD *)&a2[10 * v5 + 8] = &CcVacbFreeList;
      *(_QWORD *)&a2[10 * v5 + 10] = result;
      *result = v7;
      ++CcNumberOfFreeVacbs;
      qword_140F886F8 = (__int64)&a2[10 * v5 + 8];
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 0xCCC );
  return result;
}
