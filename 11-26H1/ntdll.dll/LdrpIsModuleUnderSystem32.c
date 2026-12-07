/*
 * XREFs of LdrpIsModuleUnderSystem32
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     RtlCompareUnicodeStrings
 */

char __fastcall LdrpIsModuleUnderSystem32(__int64 a1)
{
  char v1; // bl
  const WCHAR *v3; // rcx

  if ( *(unsigned __int16 *)(a1 + 72) - (unsigned int)*(unsigned __int16 *)(a1 + 88) <= (unsigned int)(unsigned __int16)LdrpSystem32
                                                                                      + 2 )
  {
    return 0;
  }
  v3 = *(const WCHAR **)(a1 + 80);
  if ( v3[(unsigned __int64)(unsigned __int16)LdrpSystem32 >> 1] != 92 )
  {
    return 0;
  }
  v1 = 1;
  if ( RtlCompareUnicodeStrings(
         v3,
         (unsigned __int64)(unsigned __int16)LdrpSystem32 >> 1,
         qword_1801C89E8,
         (unsigned __int64)(unsigned __int16)LdrpSystem32 >> 1,
         1u) )
  {
    return 0;
  }
  return v1;
}
