/*
 * XREFs of ?CloseRegKey@@YAXPEAUHKEY__@@@Z @ 0x14000CFB8
 * Callers:
 *     ReadGpPolicyDword @ 0x14000D5FC (ReadGpPolicyDword.c)
 * Callees:
 *     <none>
 */

void __fastcall CloseRegKey(HKEY a1)
{
  if ( a1 )
    RegCloseKey(a1);
}
