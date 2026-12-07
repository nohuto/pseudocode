/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     <none>
 */

int __fastcall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_1807240BC;
  if ( dword_1807240BC == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_1807240BC = result;
  }
  return result;
}
