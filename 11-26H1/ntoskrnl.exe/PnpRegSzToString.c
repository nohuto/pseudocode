/*
 * XREFs of PnpRegSzToString
 * Callers:
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgResolveVariableKeyHandle
 *     PipApplyFunctionToServiceInstances
 *     PipGetDriverKsrGuidRegistryValue
 *     PipGetDriverTagPriority
 *     PipServiceInstanceToDeviceInstance
 *     PpInitGetGroupOrderIndex
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpRegSzToString(_WORD *a1, unsigned int a2, _DWORD *a3)
{
  _WORD *v3; // r9
  unsigned __int64 v4; // rdx

  v3 = a1;
  v4 = (unsigned __int64)&a1[(unsigned __int64)a2 >> 1];
  if ( (unsigned __int64)a1 < v4 )
  {
    do
    {
      if ( !*v3 )
      {
        break;
      }
      ++v3;
    }
    while ( (unsigned __int64)v3 < v4 );
  }
  if ( a3 )
  {
    *a3 = (_DWORD)v3 - (_DWORD)a1;
  }
  return 1LL;
}
