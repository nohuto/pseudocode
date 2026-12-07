/*
 * XREFs of PiDevCfgGetDriverConfigurationKeyScope
 * Callers:
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryIncludedDriverNode
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall PiDevCfgGetDriverConfigurationKeyScope(wchar_t *Str2)
{
  unsigned int v1; // edi
  unsigned int i; // ebx

  v1 = 0;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( !wcsicmp((&off_140BE6F10)[2 * i], Str2) )
    {
      return *((unsigned int *)&off_140BE6F10 + 4 * i + 2);
    }
  }
  return v1;
}
