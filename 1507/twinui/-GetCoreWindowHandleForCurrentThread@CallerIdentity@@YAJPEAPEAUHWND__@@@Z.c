/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023D00
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x18002399C (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023D6C (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  HRESULT Instance; // ebx
  int v7; // [rsp+50h] [rbp+20h] BYREF
  struct _GUID ppv; // [rsp+58h] [rbp+28h] BYREF

  *(_QWORD *)this = 0LL;
  v7 = 0;
  RoGetDesignMode(&v7, a2);
  *(_QWORD *)&ppv.Data1 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationDesignModeSettings,
                 0LL,
                 3u,
                 &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                   *(_QWORD *)&ppv.Data1,
                   this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
    Instance = CallerIdentity::GetCoreWindowForCurrentThread(v3, &ppv, v4);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                   *(_QWORD *)&ppv.Data1,
                   this);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  }
  return (unsigned int)Instance;
}
