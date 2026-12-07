/*
 * XREFs of __asan_memcpy
 * Callers:
 *     <none>
 * Callees:
 *     KasaniReport
 *     KcsanValidateAddress
 *     memmove
 */

void *__fastcall _asan_memcpy(ULONG_PTR BugCheckParameter1, const void *a2, ULONG_PTR BugCheckParameter2)
{
  signed __int8 *i; // rdx
  signed __int8 v7; // cl
  signed __int8 *j; // rdx
  signed __int8 v9; // cl
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  if ( KasaniValidationEnabled && (unsigned __int64)a2 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      for ( i = (signed __int8 *)(KasaniShadow + (((unsigned __int64)a2 + 0x800000000000LL) >> 3)); ; ++i )
      {
        v7 = *i;
        if ( (unsigned __int64)i >= KasaniShadow + (((unsigned __int64)a2 + BugCheckParameter2 + 0x7FFFFFFFFFFFLL) >> 3) )
        {
          break;
        }
        if ( v7 && v7 < 8 )
        {
          goto LABEL_12;
        }
      }
      if ( v7 && v7 < 8 && (char)(((BugCheckParameter2 + (_BYTE)a2 - 1) & 7) + 1) > v7 )
      {
LABEL_12:
        KasaniReport((ULONG_PTR)a2, BugCheckParameter2, 0, retaddr, v7);
      }
      if ( v7 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport((ULONG_PTR)a2, BugCheckParameter2, 0, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress((unsigned __int64)a2, BugCheckParameter2, 0, 0, retaddr);
    }
  }
  if ( KasaniValidationEnabled && BugCheckParameter1 >= 0xFFFF800000000000uLL )
  {
    if ( BugCheckParameter2 )
    {
      for ( j = (signed __int8 *)(KasaniShadow + ((BugCheckParameter1 + 0x800000000000LL) >> 3)); ; ++j )
      {
        v9 = *j;
        if ( (unsigned __int64)j >= KasaniShadow + ((BugCheckParameter2 + BugCheckParameter1 + 0x7FFFFFFFFFFFLL) >> 3) )
        {
          break;
        }
        if ( v9 && v9 < 8 )
        {
          goto LABEL_29;
        }
      }
      if ( v9 && v9 < 8 && (char)(((BugCheckParameter1 + BugCheckParameter2 - 1) & 7) + 1) > v9 )
      {
LABEL_29:
        KasaniReport(BugCheckParameter1, BugCheckParameter2, 1u, retaddr, v9);
      }
      if ( v9 == 9 && KeGetCurrentIrql() >= 2u )
      {
        KasaniReport(BugCheckParameter1, BugCheckParameter2, 1u, retaddr, 9u);
      }
    }
    if ( KcsaniValidationEnabled )
    {
      KcsanValidateAddress(BugCheckParameter1, BugCheckParameter2, 1, 0, retaddr);
    }
  }
  return memmove((void *)BugCheckParameter1, a2, BugCheckParameter2);
}
