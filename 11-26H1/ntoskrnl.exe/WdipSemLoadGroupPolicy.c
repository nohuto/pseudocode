/*
 * XREFs of WdipSemLoadGroupPolicy
 * Callers:
 *     WdipSemCleanStart
 * Callees:
 *     WdipSemCleanupGroupPolicy
 *     WdipSemLoadLocalGroupPolicy
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     ZwClose
 */

__int64 WdipSemLoadGroupPolicy()
{
  int LocalGroupPolicy; // ebx
  int v2; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  Handle = 0LL;
  LODWORD(v3) = 4;
  v2 = 0;
  if ( WdipSemOpenRegistryKey(L"\\REGISTRY\\MACHINE\\SOFTWARE\\Policies\\Microsoft\\Windows\\WDI", 0LL, &Handle) < 0 )
  {
    goto LABEL_2;
  }
  LocalGroupPolicy = WdipSemQueryValueFromRegistry(Handle, L"ScenarioExecutionEnabled", 4, 4u, &v2, (unsigned int *)&v3);
  if ( LocalGroupPolicy >= 0 )
  {
    if ( !v2 )
    {
      LocalGroupPolicy = -1073741823;
    }
  }
  else
  {
    LocalGroupPolicy = WdipSemLoadLocalGroupPolicy(Handle);
    if ( LocalGroupPolicy < 0 )
    {
      WdipSemCleanupGroupPolicy();
LABEL_2:
      LocalGroupPolicy = 0;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)LocalGroupPolicy;
}
