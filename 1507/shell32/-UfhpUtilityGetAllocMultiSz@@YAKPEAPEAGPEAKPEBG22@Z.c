/*
 * XREFs of ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x180118AA4
 * Callers:
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1801188D8 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 * Callees:
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180118BD8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall UfhpUtilityGetAllocMultiSz(
        unsigned __int16 **a1,
        unsigned int *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v5; // rax
  __int64 v7; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r15d
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v14; // r14
  unsigned __int64 v15; // rcx
  unsigned int v16; // esi
  const unsigned __int16 **v17; // rdi
  unsigned __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = -1LL;
  v21[2] = a5;
  v7 = -1LL;
  v21[0] = a3;
  v21[1] = a4;
  do
    ++v7;
  while ( a5[v7] );
  v9 = -1LL;
  do
    ++v9;
  while ( a4[v9] );
  v10 = v9 + v7;
  do
    ++v5;
  while ( a3[v5] );
  v11 = 8;
  v12 = v10 + v5 + 4;
  v19 = v12 - 1;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v12);
  v14 = Heap;
  if ( Heap )
  {
    v15 = v19;
    v16 = 0;
    *Heap = 0;
    v17 = (const unsigned __int16 **)v21;
    v20 = Heap;
    while ( 1 )
    {
      if ( *v17 )
      {
        if ( (int)StringCchCatExW(Heap, v15, *v17, &v20, &v19, 0) < 0 )
          return 111;
        Heap = v20 + 1;
        v15 = v19 - 1;
        ++v20;
        --v19;
      }
      ++v16;
      ++v17;
      if ( v16 >= 3 )
      {
        *Heap = 0;
        v11 = 0;
        *a1 = v14;
        *a2 = v12;
        return v11;
      }
    }
  }
  return v11;
}
