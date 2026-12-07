/*
 * XREFs of IommuSetDeviceFaultReportingEx
 * Callers:
 *     <none>
 * Callees:
 *     IommupDeviceRegisterFaultCallback
 *     IommupDeviceUnregisterFaultCallback
 */

__int64 __fastcall IommuSetDeviceFaultReportingEx(__int64 a1, int a2, char a3, _QWORD *a4)
{
  unsigned int v4; // ebx

  if ( a2 )
  {
    return (unsigned int)-1073741584;
  }
  if ( !a3 )
  {
    if ( !a4 )
    {
      v4 = 0;
      IommupDeviceUnregisterFaultCallback(a1);
      return v4;
    }
    return (unsigned int)-1073741582;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741582;
  }
  v4 = IommupDeviceRegisterFaultCallback(a1, a4);
  if ( v4 == -1073741584 )
  {
    return (unsigned int)-1073741582;
  }
  return v4;
}
