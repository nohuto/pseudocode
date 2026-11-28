/*
 * XREFs of api_ms_win_downlevel_shlwapi_l2_1_0_SHGetThreadRef @ 0x1800782B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 api_ms_win_downlevel_shlwapi_l2_1_0_SHGetThreadRef()
{
  __int64 result; // rax

  result = (unsigned __int16)g_ulDelayLoad_Win32Error | 0x80070000;
  if ( g_ulDelayLoad_Win32Error <= 0 )
    return (unsigned int)g_ulDelayLoad_Win32Error;
  return result;
}
