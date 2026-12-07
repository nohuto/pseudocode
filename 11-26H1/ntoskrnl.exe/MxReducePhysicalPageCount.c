/*
 * XREFs of MxReducePhysicalPageCount
 * Callers:
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MxExtractUnusedRegions
 *     MxGetFreeDescriptorCounts
 */

ULONG_PTR MxReducePhysicalPageCount()
{
  unsigned int v0; // esi
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 *v3; // rbp
  __int64 i; // r8
  __int64 v5; // rdx
  ULONG_PTR result; // rax
  __int128 v7; // [rsp+20h] [rbp-1D8h] BYREF
  _DWORD v8[100]; // [rsp+30h] [rbp-1C8h] BYREF

  v0 = 64;
  v7 = 0LL;
  if ( (unsigned __int16)KeNumberNodes > 0x40u || (v1 = 0LL, v0 = (unsigned __int16)KeNumberNodes, KeNumberNodes) )
  {
    v1 = 0LL;
    v2 = 0;
    do
    {
      v3 = &MxBootState[250 * v2];
      if ( v3[24] )
      {
        v8[1] = 0;
        memset_0(v8, 0, 0x184uLL);
        MxExtractUnusedRegions(v3, v8);
        for ( i = 0LL; (unsigned int)i < v8[0]; v1 += *(_QWORD *)&v8[4 * v5 + 12] )
        {
          v5 = 3 * i;
          i = (unsigned int)(i + 1);
        }
      }
      MxGetFreeDescriptorCounts((__int64)v3, &v7);
      v1 += *((_QWORD *)&v7 + 1);
      ++v2;
    }
    while ( v2 < v0 );
  }
  result = qword_140E3D790 - v1;
  qword_140E3D790 -= v1;
  return result;
}
