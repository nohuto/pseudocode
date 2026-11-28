/*
 * XREFs of InternalLcidToName @ 0x18000DB70
 * Callers:
 *     LCIDToLocaleName @ 0x18000DAE0 (LCIDToLocaleName.c)
 * Callees:
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 */

__int64 __fastcall InternalLcidToName(int a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = NlsValidateLocale(&v2);
  if ( result )
    return *(_QWORD *)(result + 24);
  return result;
}
