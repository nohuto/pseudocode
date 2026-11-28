/*
 * XREFs of ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x18001FA3C
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800254A0 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E5D10 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 * Callees:
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x18001FA1C (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022C20 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022C80 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022CD0 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::_ValidateOptionsAndSeterror(
        struct Windows::System::ILauncherOptions *this,
        char a2)
{
  int v4; // edi
  int (*v5)(CLauncherOptions *__hidden, HSTRING *); // rbx
  int PreferredApplicationPackageFamilyName; // eax
  int (*v7)(CLauncherOptions *__hidden, HSTRING *); // rbx
  int PreferredApplicationDisplayName; // eax
  __int64 (__fastcall *v9)(CLauncherOptions *__hidden, struct Windows::Foundation::IUriRuntimeClass **); // rbx
  int FallbackUri; // eax
  BOOL IsStringEmpty; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v14; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v15; // [rsp+78h] [rbp+48h] BYREF

  string[1] = (HSTRING)-2LL;
  v4 = CBrokeredLauncher::_ValidatePointerAndSetError(this);
  if ( v4 >= 0 )
  {
    string[0] = 0LL;
    v5 = *(int (**)(CLauncherOptions *__hidden, HSTRING *))(*(_QWORD *)this + 88LL);
    if ( v5 == CLauncherOptions::get_PreferredApplicationPackageFamilyName )
      PreferredApplicationPackageFamilyName = CLauncherOptions::get_PreferredApplicationPackageFamilyName(this, string);
    else
      PreferredApplicationPackageFamilyName = ((__int64 (__fastcall *)(struct Windows::System::ILauncherOptions *, HSTRING *))v5)(
                                                this,
                                                string);
    v4 = PreferredApplicationPackageFamilyName;
    if ( PreferredApplicationPackageFamilyName >= 0 )
    {
      v15 = 0LL;
      v7 = *(int (**)(CLauncherOptions *__hidden, HSTRING *))(*(_QWORD *)this + 104LL);
      if ( v7 == CLauncherOptions::get_PreferredApplicationDisplayName )
        PreferredApplicationDisplayName = CLauncherOptions::get_PreferredApplicationDisplayName(this, &v15);
      else
        PreferredApplicationDisplayName = ((__int64 (__fastcall *)(struct Windows::System::ILauncherOptions *, HSTRING *))v7)(
                                            this,
                                            &v15);
      v4 = PreferredApplicationDisplayName;
      if ( PreferredApplicationDisplayName >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        v9 = *(__int64 (__fastcall **)(CLauncherOptions *__hidden, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)this + 120LL);
        if ( v9 == CLauncherOptions::get_FallbackUri )
          FallbackUri = CLauncherOptions::get_FallbackUri(this, (struct Windows::Foundation::IUriRuntimeClass **)&v14);
        else
          FallbackUri = v9(this, (struct Windows::Foundation::IUriRuntimeClass **)&v14);
        v4 = FallbackUri;
        if ( FallbackUri >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(string[0]);
          if ( IsStringEmpty != WindowsIsStringEmpty(v15) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF6u);
          }
          if ( v14 && (!WindowsIsStringEmpty(string[0]) || !WindowsIsStringEmpty(v15)) )
          {
            v4 = -2147024809;
            OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF7u);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v15);
    }
    Windows::Internal::String::~String((Windows::Internal::String *)string);
    if ( v4 >= 0 && a2 )
    {
      v14 = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct Windows::System::ILauncherOptions *, HSTRING *))(*(_QWORD *)this + 136LL))(
             this,
             &v14);
      if ( v4 >= 0 && !WindowsIsStringEmpty(v14) )
      {
        v4 = -2147024809;
        OriginateErrorWithResourceString(-2147024809, (HINSTANCE)&_ImageBase, 0x2CF8u);
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v14);
    }
  }
  return (unsigned int)v4;
}
