/*
 * XREFs of ?GetStandardParsingFlags@CShellUrl@@UEAAKH@Z @ 0x18046A670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellUrl::GetStandardParsingFlags(CShellUrl *this, int a2)
{
  unsigned int v2; // ebx
  BOOL BoolValueFromHKCUHKLM; // eax
  unsigned int v4; // ecx

  v2 = 0;
  if ( a2
    && !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
          L"Use Path",
          1) )
  {
    v2 = 8;
  }
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
                            L"AutoCorrect",
                            1);
  v4 = v2 | 0x10;
  if ( !BoolValueFromHKCUHKLM )
    return v2;
  return v4;
}
