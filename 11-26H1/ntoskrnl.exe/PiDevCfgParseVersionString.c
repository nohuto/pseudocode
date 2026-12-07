/*
 * XREFs of PiDevCfgParseVersionString
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgQueryMinWhcpVersion
 *     PiDevCfgSplitDriverConfigurationId
 * Callees:
 *     swscanf_s
 */

bool __fastcall PiDevCfgParseVersionString(const wchar_t *a1, int a2, _QWORD *a3)
{
  char v4; // r8
  const wchar_t *v5; // r9
  int v6; // eax
  __int64 v7; // rax
  const wchar_t *v8; // r11
  int v9; // edx
  int v10; // edx
  bool v11; // zf

  v4 = 0;
  if ( !a2 )
  {
    a2 = 1;
    v5 = a1;
    if ( !*a1 )
    {
      return v4;
    }
    do
    {
      v11 = *v5 == 46;
      v6 = a2 + 1;
      ++v5;
      if ( !v11 )
      {
        v6 = a2;
      }
      a2 = v6;
    }
    while ( *v5 );
  }
  v7 = (unsigned int)(a2 - 2);
  if ( (unsigned int)v7 <= 2 )
  {
    v8 = off_140BE5B50[v7];
    *a3 = 0LL;
    v9 = a2 - 2;
    if ( !v9 )
    {
      return swscanf_s(a1, v8, (char *)a3 + 6, (char *)a3 + 4) == 2;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return swscanf_s(a1, v8, (char *)a3 + 6, (char *)a3 + 4, (char *)a3 + 2) == 3;
    }
    if ( v10 == 1 )
    {
      return swscanf_s(a1, v8, (char *)a3 + 6, (char *)a3 + 4, (char *)a3 + 2, a3) == 4;
    }
  }
  return v4;
}
