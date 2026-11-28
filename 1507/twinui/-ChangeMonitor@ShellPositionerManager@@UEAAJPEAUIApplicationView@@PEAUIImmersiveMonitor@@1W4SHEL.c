/*
 * XREFs of ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493360
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x18003524C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x1800633B0 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 ShellPositionerManager::ChangeMonitor(__int64 a1, ApplicationViewHelpers *a2, ...)
{
  unsigned int v4; // ebx
  struct IImmersiveApplication *ApplicationFromView; // r14
  ShellPositionerManager *v7; // r15
  int PositionerPriorityForView; // eax
  __int64 v9; // rdx
  struct IShellPositionerPriority *v10; // rbx
  int v11; // r13d
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IShellPositionerPriority *v14; // [rsp+88h] [rbp+48h] BYREF
  __int64 v15; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+90h] [rbp+50h]
  __int64 v17; // [rsp+98h] [rbp+58h]
  __int64 v18; // [rsp+A0h] [rbp+60h]
  va_list va1; // [rsp+A8h] [rbp+68h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v12[1] = -2LL;
  if ( a2 )
  {
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(a2, a2);
    v12[0] = (__int64)ApplicationFromView;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
    if ( ApplicationFromView )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v7 = (ShellPositionerManager *)(a1 - 64);
      PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(v7, a2, &v14);
      v4 = PositionerPriorityForView;
      if ( PositionerPriorityForView >= 0 )
      {
        v10 = v14;
        v11 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v14 + 24LL))(v14);
        if ( v11 != (_DWORD)v18 )
        {
          (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)v10 + 40LL))(
            v10,
            (unsigned int)v18);
          ShellPositionerManager::PersistPositionerPriority(v7, a2);
        }
        if ( v15
          || (PositionerPriorityForView = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, __int64 *))(*(_QWORD *)a2 + 56LL))(
                                            a2,
                                            (__int64 *)va),
              v4 = PositionerPriorityForView,
              PositionerPriorityForView >= 0) )
        {
          (*(void (__fastcall **)(struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)ApplicationFromView
                                                                                  + 224LL))(
            ApplicationFromView,
            v17,
            0LL);
          PositionerPriorityForView = ShellPositionerManager::PerformPositionerHandoff(
                                        (__int64)v7,
                                        (struct IUnknown *)a2,
                                        v15,
                                        v17,
                                        v11);
          v4 = PositionerPriorityForView;
          if ( PositionerPriorityForView >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
            return 0LL;
          }
          v9 = 453LL;
        }
        else
        {
          v9 = 441LL;
        }
      }
      else
      {
        v9 = 429LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)PositionerPriorityForView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    else
    {
      v4 = -2147467263;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A8,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)0x80004001LL);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
    return v4;
  }
  if ( v15 )
  {
    v4 = -2147467263;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)0x80004001LL);
    return v4;
  }
  return 0LL;
}
