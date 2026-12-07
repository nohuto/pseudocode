/*
 * XREFs of PiAuditDeviceEnableDisableRequest
 * Callers:
 *     PiDevCfgProcessDevice
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     PiAuditDeviceOperation
 */

__int64 __fastcall PiAuditDeviceEnableDisableRequest(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  int v5; // r8d

  result = 1LL;
  v5 = a3 & 1;
  if ( (a2 & 1) != 0 )
  {
    if ( v5 )
    {
      return result;
    }
    LODWORD(result) = 3;
  }
  else if ( !v5 )
  {
    return result;
  }
  return PiAuditDeviceOperation(a1, result, a4);
}
