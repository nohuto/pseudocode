/*
 * XREFs of CcSetVacbInFreeList
 * Callers:
 *     CcGetVacbMiss
 *     CcInitializePartitionVacbs
 *     CcUninitializePartitionVacbs
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     CcSetVacbIntoList
 */

__int64 __fastcall CcSetVacbInFreeList(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // r10

  --CcNumberOfMappedVacbs;
  if ( a3 )
  {
    result = CcSetVacbIntoList((__int64)a2, (__int64 *)(a1 + 1232));
    *(_QWORD *)(v7 + 8) = 0LL;
    ++*(_DWORD *)(v8 + 1248);
  }
  else
  {
    v3 = CcVacbFreeList;
    if ( *(__int64 **)(CcVacbFreeList + 8) != &CcVacbFreeList )
    {
      __fastfail(3u);
    }
    a2[3] = &CcVacbFreeList;
    a2[2] = v3;
    *(_QWORD *)(v3 + 8) = a2 + 2;
    CcVacbFreeList = (__int64)(a2 + 2);
    v4 = a2[4];
    a2[1] = 0LL;
    v5 = *(_DWORD *)(v4 + 4);
    if ( !v5 )
    {
      KeBugCheckEx(0x34u, 0x1A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    result = (unsigned int)(v5 - 1);
    *(_DWORD *)(v4 + 4) = result;
    ++CcNumberOfFreeVacbs;
  }
  return result;
}
