/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805BC640
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@XZ @ 0x1805BC398 (--1FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b94b39e76fab3f2955589b35e67aab54_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
