/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1800219E4 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180021B94 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x180021DD8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180022BD0 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801E7314 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801E75B0 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801E7740 (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8DB8 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8F58 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 *v8; // r15
  __int64 v9; // rbx
  int (*v10)(CLauncherOptions *__hidden, HSTRING *); // rdi
  int ContentType; // eax
  int Lpcwstr; // edi
  int TargetPackageFamilyName; // eax
  HSTRING v14; // rbx
  int ProgIdForPackageFamilyName; // eax
  struct Windows::Foundation::IUriRuntimeClass *v16; // rdx
  int v17; // eax
  CBrokeredLauncher::CLaunchHelper *v19; // rcx
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v21[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  unsigned __int16 *v25; // [rsp+90h] [rbp+30h] BYREF

  v21[1] = (HSTRING)-2LL;
  v8 = 0LL;
  string = 0LL;
  v9 = *((_QWORD *)this + 2);
  if ( v9 )
  {
    v10 = *(int (**)(CLauncherOptions *__hidden, HSTRING *))(*(_QWORD *)v9 + 136LL);
    if ( v10 == CLauncherOptions::get_ContentType )
      ContentType = CLauncherOptions::get_ContentType(*((CLauncherOptions **)this + 2), &string);
    else
      ContentType = ((__int64 (__fastcall *)(_QWORD, HSTRING *))v10)(*((_QWORD *)this + 2), &string);
    Lpcwstr = ContentType;
  }
  else
  {
    Lpcwstr = 0;
  }
  if ( Lpcwstr >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v21[0] = 0LL;
      WindowsDeleteString(0LL);
      v21[0] = 0LL;
      TargetPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, v21);
      v14 = v21[0];
      if ( TargetPackageFamilyName >= 0 && v21[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
        v23 = -1LL;
        v24 = -1LL;
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                       v19,
                                       a3,
                                       v14,
                                       (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v25,
                                       &v22);
        v8 = v22;
      }
      else
      {
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                                       this,
                                       a2,
                                       a3,
                                       a4,
                                       (enum CBrokeredLauncher::CLaunchHelper::AssocStatus *)&v25);
      }
      Lpcwstr = ProgIdForPackageFamilyName;
      if ( ProgIdForPackageFamilyName >= 0 )
      {
        v16 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 6);
        if ( !v16 || (_DWORD)v25 )
        {
          if ( v8 && *v8 )
          {
            v17 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                    (IUnknown **)this,
                    a3,
                    *((struct IUnknown **)this + 2),
                    0LL,
                    v8,
                    a4);
          }
          else if ( *((_BYTE *)this + 58) )
          {
            v17 = CBrokeredLauncher::CLaunchHelper::_LaunchPicker(this, a2, a3);
          }
          else if ( *((_BYTE *)this + 59) && (_DWORD)v25 == 1 )
          {
            v17 = CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(this, a2, a3);
          }
          else
          {
            v17 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem((IUnknown **)this, a3);
          }
        }
        else
        {
          v17 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v16);
        }
        Lpcwstr = v17;
      }
      WindowsDeleteString(v14);
      v21[0] = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    }
    else
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(
                  (Windows::Internal::String *)&string,
                  (const unsigned __int16 **)&v25);
      if ( Lpcwstr >= 0 )
        Lpcwstr = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, a3, v25);
    }
  }
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  return (unsigned int)Lpcwstr;
}
