/*
 * XREFs of IvtInitializeLargePagePte
 * Callers:
 *     IvtInitializeIdentityMappings
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IvtInitializeLargePagePte(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r10
  __int64 i; // r9
  __int64 v8; // rdx
  __int64 v9; // rax
  int j; // r8d
  __int64 v11; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx

  v5 = 1LL << a3;
  for ( i = 0LL; i != 512; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8 * i) | 0x80LL;
    v9 = a2 + i * v5;
    if ( a3 == 30 )
    {
      for ( j = 0; j < 2; ++j )
      {
        v11 = (unsigned int)j;
        v8 |= v11 + 1;
      }
      result = v9 & 0xFFFFFFFFC0000000uLL;
      v13 = 0xFFF000003FFFFFFFuLL;
    }
    else
    {
      v14 = 0;
      v15 = *(_QWORD *)(a1 + 8 * i) | 0x80LL;
      do
      {
        v16 = (unsigned int)v14++;
        v8 = v15 | (v16 + 1);
        v15 = v8;
      }
      while ( v14 < 2 );
      v13 = 0xFFF00000001FFFFFuLL;
      result = v9 >> a3 << 21;
    }
    *(_QWORD *)(a1 + 8 * i) = result ^ v13 & (result ^ v8);
  }
  return result;
}
