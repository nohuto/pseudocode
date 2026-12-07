/*
 * XREFs of __asan_wrap_strcmp
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 */

__int64 __fastcall _asan_wrap_strcmp(unsigned __int8 *BugCheckParameter1, ULONG_PTR a2)
{
  unsigned __int8 *v3; // rdi
  ULONG_PTR v4; // rbx
  __int64 i; // rsi
  signed __int8 v6; // dl
  ULONG_PTR v8; // rbx
  __int64 j; // rsi
  signed __int8 v10; // dl
  ULONG_PTR v11; // r14
  unsigned __int8 v12; // al
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v3 = BugCheckParameter1;
  v4 = (ULONG_PTR)BugCheckParameter1;
  for ( i = 0LL; i != -1; ++i )
  {
    if ( KasaniValidationEnabled && v4 >= 0xFFFF800000000000uLL )
    {
      v6 = *(_BYTE *)(((v4 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v6 )
      {
        if ( v6 < 8 && (char)((v4 & 7) + 1) > v6 )
        {
          KasaniReport(v4, 1uLL, 0, retaddr, v6);
        }
        if ( v6 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v4, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v4, 1LL, 0, 0, retaddr);
      }
    }
    if ( !*(_BYTE *)v4++ )
    {
      break;
    }
  }
  v8 = a2;
  for ( j = 0LL; j != -1; ++j )
  {
    if ( KasaniValidationEnabled && v8 >= 0xFFFF800000000000uLL )
    {
      v10 = *(_BYTE *)(((v8 + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v10 )
      {
        if ( v10 < 8 && (char)((v8 & 7) + 1) > v10 )
        {
          KasaniReport(v8, 1uLL, 0, retaddr, v10);
        }
        if ( v10 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(v8, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(v8, 1LL, 0, 0, retaddr);
      }
    }
    if ( !*(_BYTE *)v8 )
    {
      break;
    }
    ++v8;
  }
  v11 = a2 - (_QWORD)v3;
  while ( 1 )
  {
    v12 = *v3;
    if ( *v3 != v3[v11] )
    {
      break;
    }
    ++v3;
    if ( !v12 )
    {
      return 0LL;
    }
  }
  return v12 < v3[v11] ? -1 : 1;
}
