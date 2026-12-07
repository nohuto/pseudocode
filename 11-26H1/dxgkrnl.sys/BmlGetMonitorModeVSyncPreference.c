/*
 * XREFs of BmlGetMonitorModeVSyncPreference
 * Callers:
 *     BmlGetMonitorModePreference
 * Callees:
 *     <none>
 */

__int64 __fastcall BmlGetMonitorModeVSyncPreference(_DWORD *a1)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rt2
  int v6; // r9d

  v1 = a1[8];
  if ( v1 )
  {
    v3 = v1;
    v5 = (unsigned int)a1[7] % (unsigned __int64)v1;
    v4 = a1[7] / v1;
    v6 = v4 + 1;
    if ( v5 < v3 - v5 )
    {
      v6 = v4;
    }
  }
  else
  {
    v6 = -1;
  }
  if ( (unsigned int)(v6 - 24) > 0x33 )
  {
    return 0LL;
  }
  if ( (unsigned int)(v6 - 50) > 0x14 )
  {
    return 1LL;
  }
  if ( v6 != 60 )
  {
    return 2LL;
  }
  if ( a1[5] == 1024 )
  {
    return 4 - (unsigned int)(a1[6] != 768);
  }
  return 3LL;
}
