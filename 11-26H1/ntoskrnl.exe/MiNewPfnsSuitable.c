/*
 * XREFs of MiNewPfnsSuitable
 * Callers:
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNewPfnsSuitable(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r10d
  ULONG_PTR v4; // rcx
  unsigned __int64 v5; // r8

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 4);
  while ( v1 < v2 )
  {
    v4 = *(_QWORD *)(a1 + 16LL * v1 + 8);
    if ( v4 != 0x8000000000000000uLL )
    {
      v5 = v4 + *(_QWORD *)(a1 + 16LL * v1 + 16);
      if ( v5 >= qword_140E34B70 && v4 < qword_140E34B70 + 2048 )
      {
        return 0LL;
      }
      if ( v5 > qword_140E2DB60 + 1 )
      {
        return 0LL;
      }
    }
    ++v1;
  }
  return 1LL;
}
