/*
 * XREFs of CcRemoveVacbArray
 * Callers:
 *     CcDereferenceVacbArray
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CcRemoveVacbArray(unsigned int *a1)
{
  __int64 v2; // r9
  unsigned int v3; // ecx
  int v4; // eax
  unsigned int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *result; // rax

  if ( a1[1] )
  {
    KeBugCheckEx(0x34u, 0x244uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v2 = *a1;
  if ( *(unsigned int **)(CcVacbArrays + 8 * v2) != a1 )
  {
    KeBugCheckEx(0x34u, 0x24AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v3 = CcVacbArraysHighestUsedIndex;
  if ( (_DWORD)v2 == CcVacbArraysHighestUsedIndex )
  {
    while ( v3 )
    {
      if ( *(_QWORD *)(CcVacbArrays + 8LL * v3) )
      {
        CcVacbArraysHighestUsedIndex = v3;
        break;
      }
      --v3;
    }
  }
  v4 = CcVacbArraysAllocated;
  *(_QWORD *)(CcVacbArrays + 8 * v2) = 0LL;
  if ( !v4 )
  {
    KeBugCheckEx(0x34u, 0x266uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = 0;
  CcVacbArraysAllocated = v4 - 1;
  do
  {
    v6 = *(_QWORD *)&a1[10 * v5 + 8];
    v7 = (__int64)&a1[10 * v5 + 8];
    if ( *(_QWORD *)(v6 + 8) != v7 || (result = *(_QWORD **)&a1[10 * v5 + 10], *result != v7) )
    {
      __fastfail(3u);
    }
    ++v5;
    *result = v6;
    *(_QWORD *)(v6 + 8) = result;
  }
  while ( v5 < 0xCCC );
  CcNumberOfFreeVacbs -= 3276;
  return result;
}
