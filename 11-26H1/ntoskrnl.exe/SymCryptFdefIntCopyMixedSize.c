/*
 * XREFs of SymCryptFdefIntCopyMixedSize
 * Callers:
 *     SymCryptIntCopyMixedSize
 * Callees:
 *     memmove
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefIntCopyMixedSize(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // r8
  unsigned int v6; // r14d
  unsigned int v7; // eax
  unsigned int v8; // ebp
  unsigned int v9; // ecx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  int v12; // ecx

  v2 = 0;
  if ( a1 != a2 )
  {
    v5 = a1;
    if ( *(_DWORD *)(a1 + 4) >= *(_DWORD *)(a2 + 4) )
    {
      v5 = a2;
    }
    v6 = *(_DWORD *)(v5 + 4);
    memmove((void *)(a2 + 32), (const void *)(a1 + 32), v6 << 6);
    v7 = *(_DWORD *)(a2 + 4);
    v8 = 16 * v6;
    if ( v7 > v6 )
    {
      SymCryptWipe(a2 + ((4LL * v8) | 0x20), (v7 - v6) << 6);
    }
    v9 = *(_DWORD *)(a1 + 4);
    if ( v9 > v6 )
    {
      v10 = 0LL;
      v11 = (_QWORD *)(a1 + ((4LL * v8) | 0x20));
      v12 = (8 * (v9 - v6)) & 0x1FFFFFFF;
      if ( v12 )
      {
        do
        {
          v10 |= *v11++;
          --v12;
        }
        while ( v12 );
        if ( v10 )
        {
          return 32781;
        }
      }
    }
  }
  return v2;
}
