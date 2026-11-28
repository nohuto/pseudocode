/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016BC0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180016360 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180016360.c)
 * Callees:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180016768 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016854 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        HostedApplicationExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // ebx
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _BYTE Parameter[48]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f,
         &v14);
  if ( v6 >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           &v13);
    v6 = v7;
    if ( v7 < 0 )
    {
      v10 = 419LL;
    }
    else
    {
      if ( v13 )
      {
        if ( v13 == 4 )
        {
          v6 = HostedApplicationExperienceManager::HandleViewDestroyed(this, a2);
          if ( v6 == -2147023728 )
          {
            v6 = -2147023728;
            goto LABEL_6;
          }
          if ( v6 < 0 )
          {
            v9 = (unsigned int)v6;
            v10 = 432LL;
LABEL_16:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v10,
              (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)v9,
              -2);
            goto LABEL_6;
          }
        }
LABEL_5:
        v6 = 0;
LABEL_6:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        goto LABEL_7;
      }
      v7 = HostedApplicationExperienceManager::HandleViewCreated(this, a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
        goto LABEL_5;
      v10 = 424LL;
    }
    v9 = (unsigned int)v7;
    goto LABEL_16;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v6;
}
