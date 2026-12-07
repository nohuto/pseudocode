/*
 * XREFs of _CmValidateDeviceName
 * Callers:
 *     _CmEnumSubkeyCallback
 *     _PnpDispatchDevice
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceDepth
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMSetDeviceProblem
 * Callees:
 *     <none>
 */

__int64 __fastcall CmValidateDeviceName(__int64 a1, _WORD *a2)
{
  __int64 v2; // rcx
  _WORD *i; // rax
  int v4; // r8d
  int v5; // r9d
  __int16 v6; // cx
  __int64 result; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v2 = 200LL;
  for ( i = a2; *i; ++i )
  {
    if ( !--v2 )
    {
      return 3221225523LL;
    }
  }
  v4 = 0;
  v5 = 1;
  while ( 1 )
  {
    v6 = *a2;
    if ( !*a2 )
    {
      break;
    }
    if ( (unsigned __int16)(v6 - 33) > 0x5Eu || v6 == 44 )
    {
      return 3221225523LL;
    }
    if ( v6 == 92 )
    {
      if ( !v4 )
      {
        return 3221225523LL;
      }
      v4 = 0;
      ++v5;
      ++a2;
    }
    else
    {
      ++v4;
      ++a2;
    }
  }
  if ( !v4 )
  {
    return 3221225523LL;
  }
  result = 0LL;
  if ( v5 != 3 )
  {
    return 3221225523LL;
  }
  return result;
}
