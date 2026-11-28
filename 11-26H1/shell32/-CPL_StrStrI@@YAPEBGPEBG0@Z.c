/*
 * XREFs of ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803720A8
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1804A5DAC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180171AB4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 */

const unsigned __int16 *__fastcall CPL_StrStrI(LPCWSTR lpStringSource, LPCWSTR lpStringValue)
{
  const WCHAR *v3; // rbx
  const WCHAR *v4; // rsi
  unsigned int v5; // ebp
  LCID ThreadLocale; // r14d
  int NLSString; // eax
  __int64 v8; // rcx
  const WCHAR *v9; // rdx

  v3 = lpStringSource;
  v4 = 0LL;
  if ( lpStringSource && *lpStringSource && lpStringValue && *lpStringValue )
  {
    v5 = GetSystemDiacriticSensitivity() ? 0xFFFFFFE0 : 0;
    ThreadLocale = GetThreadLocale();
    NLSString = FindNLSString(ThreadLocale, v5 + 134414369, v3, -1, lpStringValue, -1, 0LL);
    do
    {
      if ( NLSString == -1 )
        break;
      v8 = NLSString;
      v9 = &v3[v8];
      if ( !(v8 * 2) || *(v9 - 1) == 32 || *(v9 - 1) == 59 )
        v4 = &v3[v8];
      else
        v3 += NLSString + 1;
      NLSString = FindNLSString(ThreadLocale, v5 + 134414369, v3, -1, lpStringValue, -1, 0LL);
    }
    while ( !v4 );
  }
  return v4;
}
