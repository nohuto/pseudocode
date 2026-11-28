/*
 * XREFs of ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1803AF144
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1803A9F74 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x1803AF10C (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x1803AF3F4 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 */

bool CATUtils::IsDesktopOOBEUserSessionActive(void)
{
  bool result; // al
  const unsigned __int16 *v1; // rdx
  wil *v2; // rcx

  result = CATUtils::IsDesktopOOBERunning();
  if ( result )
    return wil::is_default_system_managed_account(v2, v1);
  return result;
}
