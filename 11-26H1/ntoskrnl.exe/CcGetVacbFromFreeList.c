/*
 * XREFs of CcGetVacbFromFreeList
 * Callers:
 *     CcGetVacbMiss
 *     CcInitializePartitionVacbs
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcGetVacbFromFreeList(__int64 a1, char a2)
{
  __int64 *v2; // rax
  int *v3; // r9
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 **v6; // rdx
  __int64 *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r9
  _DWORD *v11; // rdx

  if ( a2 )
  {
    v2 = (__int64 *)(a1 + 1232);
    v3 = (int *)(a1 + 1248);
  }
  else
  {
    v2 = &CcVacbFreeList;
    v3 = &CcNumberOfFreeVacbs;
  }
  v4 = (__int64 *)*v2;
  if ( (__int64 *)*v2 == v2 )
  {
    return 0LL;
  }
  v5 = *v4;
  ++CcNumberOfMappedVacbs;
  if ( *(__int64 **)(v5 + 8) != v4 || (v6 = (__int64 **)v4[1], *v6 != v4) )
  {
    __fastfail(3u);
  }
  *v6 = (__int64 *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  if ( !*v3 )
  {
    KeBugCheckEx(0x34u, 0x394uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v7 = v4 - 2;
  --*v3;
  v8 = v4[2];
  v9 = ((__int64)v4 - v8 - 32) / 40;
  if ( (unsigned int)v9 > *(_DWORD *)(v8 + 8) )
  {
    *(_DWORD *)(v8 + 8) = v9;
  }
  if ( !*v7 )
  {
    v10 = *(unsigned int *)v4[2];
    v11 = *(_DWORD **)(CcVacbArrays + 8 * v10);
    if ( v11 )
    {
      ++v11[1];
      if ( *v11 != (_DWORD)v10 )
      {
        KeBugCheckEx(0x34u, 0x176uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  *(v4 - 1) = -1LL;
  return v7;
}
