/*
 * XREFs of MiFindModuleBaseName
 * Callers:
 *     <none>
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 __fastcall MiFindModuleBaseName(__int64 a1, __int64 a2)
{
  if ( !RtlEqualUnicodeString(*(PCUNICODE_STRING *)a2, (PCUNICODE_STRING)(a1 + 88), 1u) )
  {
    return 0LL;
  }
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 48);
  return 3221225473LL;
}
