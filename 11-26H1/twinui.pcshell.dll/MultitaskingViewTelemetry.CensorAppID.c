/*
 * XREFs of ?CensorAppID@MultitaskingViewTelemetry@@SAPEBGPEBG@Z
 * Callers:
 *     ?ReverseAppToAppSwitch_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@W4AppCloseMethod@@@Z
 *     ?StartActivity@AppToAppSwitch@TabletModeTelemetry@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z
 *     ?SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KIPEBG@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall MultitaskingViewTelemetry::CensorAppID(LPCWSTR pszPath)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
    {
      return pszPath;
    }
    else
    {
      return PathFindFileNameW(pszPath);
    }
  }
  return (const unsigned __int16 *)v1;
}
