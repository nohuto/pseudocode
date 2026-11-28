/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x180021C88
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x180021DD8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801E9404 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 * Callees:
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18002248C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1800230C0 (-_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x18002319C (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z @ 0x1801E8590 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        char a2,
        struct IAssociationArray *a3,
        const unsigned __int16 *a4,
        struct IShellItem *a5,
        enum CBrokeredLauncher::CLaunchHelper::AssocStatus *a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v11; // r13
  int IsFileOwnedByTrustedInstaller; // edi
  LPCWCH v13; // rax
  __int64 v15; // rcx
  void *v16; // rdx
  __int64 v17; // rcx
  void *v18; // rdx
  LPCWCH lpString1; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]

  v11 = a7;
  *a7 = 0LL;
  lpString1 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
  v20 = -1LL;
  v21 = -1LL;
  IsFileOwnedByTrustedInstaller = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWCH *, __int64))(*(_QWORD *)a3 + 24LL))(
                                    a3,
                                    458756LL,
                                    0LL,
                                    &lpString1,
                                    -2LL);
  if ( IsFileOwnedByTrustedInstaller < 0 )
    goto LABEL_13;
  if ( *((_BYTE *)this + 58) )
  {
    IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      &lpString1,
                                      L"Undecided",
                                      -1LL);
    if ( IsFileOwnedByTrustedInstaller < 0 )
      goto LABEL_13;
    goto LABEL_15;
  }
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Undecided") )
  {
LABEL_15:
    *(_DWORD *)a6 = 2;
    goto LABEL_12;
  }
  if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Unknown") )
  {
LABEL_17:
    *(_DWORD *)a6 = 0;
    goto LABEL_12;
  }
  if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(a3) )
  {
    IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      &lpString1,
                                      L"Unknown",
                                      -1LL);
    if ( IsFileOwnedByTrustedInstaller < 0 )
      goto LABEL_13;
    goto LABEL_17;
  }
  if ( !a2 && a5 && (unsigned int)IShellItem_IsFolder(a5) )
    goto LABEL_11;
  if ( CBrokeredLauncher::CLaunchHelper::_IsTargetMetroApp(a3) )
    goto LABEL_10;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  v23 = -1LL;
  v24 = -1LL;
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a3 + 24LL))(
         a3,
         34013210LL,
         0LL,
         &v22) < 0 )
  {
    IsFileOwnedByTrustedInstaller = -2147024891;
    OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v18 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_34:
        Template_z(v17, v18, a4);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    {
      v18 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
      goto LABEL_34;
    }
    *((_DWORD *)this + 16) = 1;
    goto LABEL_36;
  }
  IsFileOwnedByTrustedInstaller = CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(v22, (bool *)&a7);
  if ( IsFileOwnedByTrustedInstaller < 0 )
    goto LABEL_36;
  if ( !(_BYTE)a7 )
    goto LABEL_36;
  LODWORD(a7) = 0;
  (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, unsigned __int16 ***))(*(_QWORD *)a3 + 32LL))(
    a3,
    17760256LL,
    L"EditFlags",
    &a7);
  if ( ((unsigned int)a7 & 0x200000) != 0 )
    goto LABEL_36;
  IsFileOwnedByTrustedInstaller = -2147024891;
  OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CFCu);
  if ( a2 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    {
      v16 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_27:
      Template_z(v15, v16, a4);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
  {
    v16 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
    goto LABEL_27;
  }
  *((_DWORD *)this + 16) = 2;
LABEL_36:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
LABEL_10:
  if ( IsFileOwnedByTrustedInstaller >= 0 )
  {
LABEL_11:
    *(_DWORD *)a6 = 1;
LABEL_12:
    v13 = lpString1;
    lpString1 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    *v11 = (unsigned __int16 *)v13;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
  return (unsigned int)IsFileOwnedByTrustedInstaller;
}
