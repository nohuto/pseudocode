/*
 * XREFs of PiDevCfgMatchDriverConfigurationId
 * Callers:
 *     PiDevCfgFindDeviceDriver
 * Callees:
 *     _wcsnicmp
 */

bool __fastcall PiDevCfgMatchDriverConfigurationId(__int64 a1, const wchar_t *a2)
{
  size_t v4; // rbp
  char v5; // bl
  const wchar_t *v6; // rdi
  size_t v7; // rbp

  v4 = *(_WORD *)(a1 + 40) >> 1;
  v5 = 0;
  if ( !wcsnicmp(a2, *(const wchar_t **)(a1 + 48), v4) )
  {
    v6 = &a2[v4];
    if ( *v6 == 58 )
    {
      v7 = *(_WORD *)(a1 + 72) >> 1;
      if ( !wcsnicmp(v6 + 1, *(const wchar_t **)(a1 + 80), v7) )
      {
        return v6[v7 + 1] == 44;
      }
    }
  }
  return v5;
}
