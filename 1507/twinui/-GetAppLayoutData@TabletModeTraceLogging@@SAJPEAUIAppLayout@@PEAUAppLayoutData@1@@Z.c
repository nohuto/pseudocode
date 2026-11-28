/*
 * XREFs of ?GetAppLayoutData@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x1804BE7F4
 * Callers:
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@SAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x1804BEBB4 (-GetAppLayoutOperationData@TabletModeTraceLogging@@SAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAppLayoutItemData@TabletModeTraceLogging@@SAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z @ 0x1804BE8E0 (-GetAppLayoutItemData@TabletModeTraceLogging@@SAJPEAUIAppLayoutItem@@PEAUAppLayoutItemData@1@@Z.c)
 *     ?GetAppLayoutItems@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x1804BEAB0 (-GetAppLayoutItems@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutData(
        struct IAppLayout *a1,
        struct TabletModeTraceLogging::AppLayoutData *a2)
{
  int AppLayoutItems; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IAppLayoutItem *v9; // [rsp+30h] [rbp+8h] BYREF
  struct IAppLayoutItem *v10; // [rsp+38h] [rbp+10h] BYREF

  (*(void (__fastcall **)(struct IAppLayout *, struct TabletModeTraceLogging::AppLayoutData *))(*(_QWORD *)a1 + 24LL))(
    a1,
    a2);
  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItems(a1, &v10, &v9);
  v5 = AppLayoutItems;
  if ( AppLayoutItems >= 0 )
  {
    AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(
                       v10,
                       (struct TabletModeTraceLogging::AppLayoutData *)((char *)a2 + 40));
    v5 = AppLayoutItems;
    if ( AppLayoutItems >= 0 )
    {
      if ( !v9
        || (AppLayoutItems = TabletModeTraceLogging::GetAppLayoutItemData(
                               v9,
                               (struct TabletModeTraceLogging::AppLayoutData *)((char *)a2 + 80)),
            v5 = AppLayoutItems,
            AppLayoutItems >= 0) )
      {
        v5 = 0;
        goto LABEL_10;
      }
      v6 = 354LL;
    }
    else
    {
      v6 = 351LL;
    }
  }
  else
  {
    v6 = 350LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
    (const char *)(unsigned int)AppLayoutItems);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return v5;
}
