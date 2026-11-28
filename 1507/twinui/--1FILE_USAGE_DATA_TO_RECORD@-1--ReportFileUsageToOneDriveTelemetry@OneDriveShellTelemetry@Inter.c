/*
 * XREFs of ??1FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@XZ @ 0x18056ABDC
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056AE90 (--_E-$CTaskWrapper@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x18056AED4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 24);
}
