/*
 * XREFs of ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C3D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1801C2670 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@_ea_1801C2670.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 */

__int64 __fastcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // rsi
  int Instance; // ebx
  volatile int *v10; // rdx
  IUnknown *v11; // rdi
  ImmersiveAssociationHelpers *StringRawBuffer; // rbx
  const unsigned __int16 *v13; // rax
  volatile int *v14; // rdx
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v18; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v8 = a5;
  Instance = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **))a5)(
               a5,
               &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
               &v18);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      punkSite = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punkSite, v10);
      v11 = v18;
      StringRawBuffer = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(a3, 0LL);
      v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      Instance = GetMainWindowViewPreferenceSite(v11, v13, StringRawBuffer, &punkSite);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        CoAllowSetForegroundWindow(punk, 0LL);
        v19 = 0LL;
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory>(&v19);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, _DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))punk->__vftable[1].AddRef)(
                       punk,
                       a3,
                       v19,
                       a2,
                       a4,
                       0,
                       &a5);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, _QWORD))(*(_QWORD *)v8 + 48LL))(
                         v8,
                         (unsigned int)a5);
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punkSite, v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)Instance;
}
