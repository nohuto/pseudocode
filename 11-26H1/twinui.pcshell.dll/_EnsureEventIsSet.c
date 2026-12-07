/*
 * XREFs of ?_EnsureEventIsSet@@YA_NPEBGI@Z
 * Callers:
 *     ?StartAndDisplayUserIhmProcess@@YA_N_NI@Z
 * Callees:
 *     ?_SetSessionEvent@@YA_NPEBG@Z
 *     ?StartTextInputManagementService@@YA_NXZ
 */

char __fastcall _EnsureEventIsSet(LPCWSTR lpName)
{
  char v2; // bl
  int i; // edi

  v2 = 0;
  if ( _SetSessionEvent(lpName) )
  {
    return 1;
  }
  if ( !StartTextInputManagementService() )
  {
    return v2;
  }
  if ( _SetSessionEvent(lpName) )
  {
    return 1;
  }
  for ( i = 0; i < 50; ++i )
  {
    if ( _SetSessionEvent(lpName) )
    {
      return 1;
    }
    Sleep(0x64u);
  }
  return v2;
}
