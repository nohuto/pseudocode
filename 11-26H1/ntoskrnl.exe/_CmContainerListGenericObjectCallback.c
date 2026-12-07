/*
 * XREFs of _CmContainerListGenericObjectCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmValidateDeviceContainerName
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall CmContainerListGenericObjectCallback(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  char result; // al

  result = 0;
  if ( a4 )
  {
    if ( (int)CmValidateDeviceContainerName(a1, a2) < 0 )
    {
      return 0;
    }
    else
    {
      result = 1;
      if ( *a4 )
      {
        return guard_dispatch_icall_no_overrides(a1, a2, 5LL, a4[1]);
      }
    }
  }
  return result;
}
