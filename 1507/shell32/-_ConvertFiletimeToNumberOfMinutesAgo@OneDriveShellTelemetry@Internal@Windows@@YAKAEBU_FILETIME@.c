/*
 * XREFs of ?_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@@0@Z @ 0x1805BC9D0
 * Callers:
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
        Windows::Internal::OneDriveShellTelemetry *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v3 = *(unsigned int *)this + ((unsigned __int64)*((unsigned int *)this + 1) << 32);
  v4 = a2->dwLowDateTime + ((unsigned __int64)a2->dwHighDateTime << 32);
  if ( v3 )
  {
    if ( v4 >= v3 )
    {
      v5 = (v4 - v3) / 0x23C34600;
      if ( v5 > 0xFFFFFFFD )
        LODWORD(v5) = -3;
    }
    else
    {
      LODWORD(v5) = -2;
    }
  }
  else
  {
    LODWORD(v5) = -1;
  }
  return (unsigned int)v5;
}
