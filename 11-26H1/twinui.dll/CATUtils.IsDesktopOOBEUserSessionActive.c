/*
 * XREFs of ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ
 */

char CATUtils::IsDesktopOOBEUserSessionActive(void)
{
  char result; // al
  const unsigned __int16 *v1; // rdx
  wil *v2; // rcx

  result = CATUtils::IsDesktopOOBERunning();
  if ( result )
  {
    return wil::is_default_system_managed_account(v2, v1);
  }
  return result;
}
