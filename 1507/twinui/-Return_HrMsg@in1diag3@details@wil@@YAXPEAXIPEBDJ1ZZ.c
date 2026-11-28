/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180282DA4
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ?MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z @ 0x180031220 (-MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z.c)
 *     ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x1800316F0 (-SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18005D778 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18005E4E8 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  wil::details::ReportFailure_HrMsg((__int64)this, a2);
}
