/*
 * XREFs of sub_140A7F918
 * Callers:
 *     sub_1408810F8
 *     sub_140A26BE8
 *     sub_140A2718C
 *     sub_140B50050
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall sub_140A7F918(SIZE_T NumberOfBytes, _QWORD *a2)
{
  PVOID Pool2; // rax
  unsigned int v4; // ebx

  Pool2 = 0LL;
  if ( (_DWORD)NumberOfBytes && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BRAW')) == 0LL )
  {
    return (unsigned int)-1073741801;
  }
  else
  {
    v4 = 0;
    if ( a2 )
    {
      *a2 = Pool2;
    }
    else if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return v4;
}
