/*
 * XREFs of _CmValidateDeviceContainerName
 * Callers:
 *     _CmContainerListGenericObjectCallback
 *     _CmGetDeviceContainerRegKeyPath
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _PnpDispatchDeviceContainer
 * Callees:
 *     PnpIsValidGuidString
 *     wcscmp
 */

__int64 __fastcall CmValidateDeviceContainerName(__int64 a1, const WCHAR *a2)
{
  if ( !PnpIsValidGuidString(a2) || !wcscmp(L"{00000000-0000-0000-0000-000000000000}", a2) )
  {
    return 3221225523LL;
  }
  else
  {
    return 0LL;
  }
}
