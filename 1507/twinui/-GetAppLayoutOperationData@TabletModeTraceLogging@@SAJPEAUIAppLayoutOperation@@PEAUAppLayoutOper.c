/*
 * XREFs of ?GetAppLayoutOperationData@TabletModeTraceLogging@@SAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x1804BEBB4
 * Callers:
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x1804C13B4 (-StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAppLayoutData@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x1804BE7F4 (-GetAppLayoutData@TabletModeTraceLogging@@SAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutOperationData(
        struct IAppLayoutOperation *a1,
        struct TabletModeTraceLogging::AppLayoutOperationData *a2)
{
  int AppLayoutData; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  volatile int *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IAppLayout *v14; // [rsp+30h] [rbp+8h] BYREF
  struct IAppLayout *v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v15, (volatile int *)a2);
  AppLayoutData = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)a1 + 40LL))(
                    a1,
                    &v15);
  v5 = AppLayoutData;
  if ( AppLayoutData >= 0 )
  {
    AppLayoutData = TabletModeTraceLogging::GetAppLayoutData(v15, a2);
    v5 = AppLayoutData;
    if ( AppLayoutData < 0 )
    {
      v6 = 335LL;
      goto LABEL_5;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v14, v7);
    v9 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IAppLayout **))(*(_QWORD *)a1 + 48LL))(
           a1,
           &v14);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = TabletModeTraceLogging::GetAppLayoutData(
             v14,
             (struct TabletModeTraceLogging::AppLayoutOperationData *)((char *)a2 + 120));
      v5 = v9;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v10 = 339LL;
    }
    else
    {
      v10 = 338LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)v9);
LABEL_12:
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v14, v11);
    goto LABEL_13;
  }
  v6 = 334LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
    (const char *)(unsigned int)AppLayoutData);
LABEL_13:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v15, v8);
  return v5;
}
