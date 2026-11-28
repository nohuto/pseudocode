/*
 * XREFs of ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18012A8D4
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18012A7D8 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CByteHashTable::BHASHENTRY *__fastcall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  size_t v5; // rdi
  size_t v8; // r8
  unsigned int v9; // r10d
  int v10; // edx
  unsigned int v11; // ebp
  __int64 *v12; // rbx
  __int64 v14; // rsi

  v5 = a3;
  if ( *(_QWORD *)this )
  {
    v11 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, *((unsigned int *)this + 3));
  }
  else
  {
    v8 = 0LL;
    v9 = 314159269;
    if ( (_DWORD)v5 )
    {
      do
      {
        v10 = a2[v8++];
        v9 ^= (v9 >> 2) + 2080 * v9 + v10;
      }
      while ( v8 < v5 );
    }
    v11 = (v9 & 0x7FFFFFFF) % *((_DWORD *)this + 3);
  }
  v12 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v11);
  if ( v12 )
  {
    v14 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v5 == *((_DWORD *)v12 + 2) && !memcmp_0(a2, (char *)v12 + v14, v5) )
        break;
      v12 = (__int64 *)*v12;
    }
    while ( v12 );
  }
  if ( a4 )
    *a4 = v11;
  return (struct CByteHashTable::BHASHENTRY *)v12;
}
