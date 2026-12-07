/*
 * XREFs of DpiReportSoftwareDevice
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiReportSoftwareDevice(PDRIVER_OBJECT DriverObject)
{
  unsigned int v2; // ebx
  _DWORD *DriverObjectExtension; // rax
  __int64 v4; // rdi
  NTSTATUS v5; // eax

  if ( DriverObject )
  {
    DriverObjectExtension = IoGetDriverObjectExtension(DriverObject, DriverObject);
    v4 = (__int64)DriverObjectExtension;
    if ( DriverObjectExtension && DriverObjectExtension[4] == 1953656900 && DriverObjectExtension[5] == 1 )
    {
      v5 = IoReportRootDevice(DriverObject);
      v2 = v5;
      if ( v5 >= 0 )
      {
        WdLogSingleEntry1(4LL, v4);
        WdLogGlobalForLineNumber = 4006;
      }
      else
      {
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 3999;
      }
    }
    else
    {
      v2 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3980;
    }
  }
  else
  {
    v2 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3962;
  }
  return v2;
}
