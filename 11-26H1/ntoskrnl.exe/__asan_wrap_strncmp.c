/*
 * XREFs of __asan_wrap_strncmp
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     strncmp
 */

int __fastcall _asan_wrap_strncmp(const char *BugCheckParameter1, const char *a2, size_t MaxCount)
{
  size_t v3; // rdi
  ULONG_PTR i; // rbx
  signed __int8 v8; // dl
  __int64 v10; // rdi
  ULONG_PTR v11; // rbx
  signed __int8 v12; // dl
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v3 = 0LL;
  for ( i = (ULONG_PTR)BugCheckParameter1; v3 < MaxCount; ++v3 )
  {
    if ( KasaniValidationEnabled && i >= 0xFFFF800000000000uLL )
    {
      v8 = *(_BYTE *)(((i + 0x800000000000LL) >> 3) + KasaniShadow);
      if ( v8 )
      {
        if ( v8 < 8 && (char)((i & 7) + 1) > v8 )
        {
          KasaniReport(i, 1uLL, 0, retaddr, v8);
        }
        if ( v8 == 9 && KeGetCurrentIrql() >= 2u )
        {
          KasaniReport(i, 1uLL, 0, retaddr, 9u);
        }
      }
      if ( KcsaniValidationEnabled )
      {
        KcsanValidateAddress(i, 1LL, 0, 0, retaddr);
      }
    }
    if ( !*(_BYTE *)i++ )
    {
      break;
    }
  }
  v10 = 0LL;
  v11 = (ULONG_PTR)a2;
  if ( MaxCount )
  {
    while ( 1 )
    {
      if ( KasaniValidationEnabled && v11 >= 0xFFFF800000000000uLL )
      {
        v12 = *(_BYTE *)(((v11 + 0x800000000000LL) >> 3) + KasaniShadow);
        if ( v12 )
        {
          if ( v12 < 8 && (char)((v11 & 7) + 1) > v12 )
          {
            KasaniReport(v11, 1uLL, 0, retaddr, v12);
          }
          if ( v12 == 9 && KeGetCurrentIrql() >= 2u )
          {
            KasaniReport(v11, 1uLL, 0, retaddr, 9u);
          }
        }
        if ( KcsaniValidationEnabled )
        {
          KcsanValidateAddress(v11, 1LL, 0, 0, retaddr);
        }
      }
      if ( !*(_BYTE *)v11 )
      {
        break;
      }
      if ( ++v10 >= MaxCount )
      {
        break;
      }
      ++v11;
    }
  }
  return strncmp(BugCheckParameter1, a2, (unsigned int)MaxCount);
}
