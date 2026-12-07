/*
 * XREFs of SepGetSidValuesDump
 * Callers:
 *     SepLogTokenSidManagement
 * Callees:
 *     ExAllocatePool2
 *     RtlCopySid
 */

PVOID __fastcall SepGetSidValuesDump(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // r14
  char *Pool2; // rax
  PVOID v5; // rbp
  unsigned __int8 *v6; // r12
  char *v7; // r13
  int v8; // r15d
  unsigned int v9; // r14d
  int v10; // edi

  v2 = a2;
  *a2 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( !a1[4] )
  {
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(*a1 - 24), 'iSeS');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v6 = (unsigned __int8 *)(a1 + 6);
  v7 = Pool2;
  v8 = 0;
  if ( a1[4] )
  {
    v9 = 0;
    do
    {
      v10 = 4 * v6[1];
      RtlCopySid(v10 + 8, v7, v6);
      v8 += v10 + 8;
      ++v9;
      v6 += (4LL * v6[1] + 8) & 0xFFFFFFFCLL;
      v7 += (unsigned int)(v10 + 8);
    }
    while ( v9 < a1[4] );
    v2 = a2;
  }
  *v2 = v8;
  return v5;
}
