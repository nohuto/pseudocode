/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800344F0
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18007A910 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?PerformDelayedInitialization@ShellPositionerManager@@UEAAJXZ @ 0x1800E7480 (-PerformDelayedInitialization@ShellPositionerManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetCurrentPositionerTypeForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034BEC (-GetCurrentPositionerTypeForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAW4SHELL_P.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B670 (-GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CurrentPositionerTypeForView; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  __int64 (__fastcall *v11)(void *, _QWORD, const struct _GUID *, void **); // rdi
  int Positioner; // eax
  void *v13; // rsi
  IUnknown *v14; // rsi
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  IUnknown *punk[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v21; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  punk[1] = (IUnknown *)-2LL;
  *a4 = 0LL;
  punk[0] = 0LL;
  CurrentPositionerTypeForView = (*(__int64 (__fastcall **)(struct IApplicationView *, IUnknown **))(*(_QWORD *)a2 + 56LL))(
                                   a2,
                                   punk);
  v9 = CurrentPositionerTypeForView;
  if ( CurrentPositionerTypeForView < 0 )
  {
    v16 = 465LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)CurrentPositionerTypeForView,
      (int)punk[0]);
    goto LABEL_10;
  }
  CurrentPositionerTypeForView = ShellPositionerManager::GetCurrentPositionerTypeForView(
                                   (ShellPositionerManager *)((char *)this - 72),
                                   a2,
                                   (enum SHELL_POSITIONER_TYPE *)&v21);
  v9 = CurrentPositionerTypeForView;
  if ( CurrentPositionerTypeForView < 0 )
  {
    v16 = 468LL;
    goto LABEL_15;
  }
  ppvOut = 0LL;
  v10 = IUnknown_QueryService(
          punk[0],
          &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
          &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
          &ppvOut);
  v9 = v10;
  if ( v10 < 0 )
  {
    v17 = (unsigned int)v10;
    v18 = 471LL;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(void *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v11 == (char *)PerMonitorShellPositionerManager::GetPositioner )
      Positioner = PerMonitorShellPositionerManager::GetPositioner(ppvOut, v21, a3, a4);
    else
      Positioner = v11(ppvOut, v21, a3, a4);
    v9 = Positioner;
    if ( Positioner >= 0 )
    {
      v9 = 0;
      goto LABEL_8;
    }
    v17 = (unsigned int)Positioner;
    v18 = 473LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)v17,
    (int)punk[0]);
LABEL_8:
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_10:
  v14 = punk[0];
  if ( punk[0] )
  {
    punk[0] = 0LL;
    ((void (__fastcall *)(IUnknown *))v14->Release)(v14);
  }
  return v9;
}
