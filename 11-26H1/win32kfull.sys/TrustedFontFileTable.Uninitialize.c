/*
 * XREFs of ?Uninitialize@TrustedFontFileTable@@SAXXZ
 * Callers:
 *     vTrustedFontFileTableCleanup
 * Callees:
 *     <none>
 */

void __fastcall TrustedFontFileTable::Uninitialize(__int64 a1, __int64 a2)
{
  __int64 SiloGlobals; // rax
  __int64 v3; // rbx
  RTL_AVL_TABLE *v4; // rdi
  BOOLEAN i; // dl
  UNICODE_STRING *v6; // rax
  UNICODE_STRING *v7; // rsi

  SiloGlobals = UserGetSiloGlobals(a1, a2);
  v3 = SiloGlobals;
  if ( SiloGlobals )
  {
    v4 = *(RTL_AVL_TABLE **)(SiloGlobals + 24);
    *(_QWORD *)(SiloGlobals + 16) = 0LL;
    if ( v4 )
    {
      for ( i = 1; ; i = 0 )
      {
        v6 = (UNICODE_STRING *)RtlEnumerateGenericTableAvl(v4, i);
        v7 = v6;
        if ( !v6 )
        {
          break;
        }
        RtlFreeUnicodeString(v6);
        RtlDeleteElementGenericTableAvl(v4, v7);
      }
      Win32FreePool(*(void **)(v3 + 24));
      *(_QWORD *)(v3 + 24) = 0LL;
    }
  }
}
