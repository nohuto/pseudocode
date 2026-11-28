/*
 * XREFs of ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801E7314 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1800230C0 (-_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6CB4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801E6DD0 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1801E6E18 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805135F4 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        char a4,
        bool a5)
{
  int v9; // ebx
  const struct _GUID *v10; // rdx
  int v11; // eax
  char IsTargetMetroApp; // al
  char v13; // r15
  char v14; // di
  __int64 v15; // rcx
  const EVENT_DESCRIPTOR *v16; // rdx
  struct IAssociationArray *v18[2]; // [rsp+30h] [rbp-38h] BYREF

  v18[1] = (struct IAssociationArray *)-2LL;
  if ( !(unsigned int)IsStartScreenFilterEnabled() )
  {
    v18[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    if ( a2 )
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))a2->lpVtbl->BindToHandler)(
              a2,
              0LL,
              &BHID_AssociationArray,
              &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
              v18);
    else
      v11 = AssocCreateAndInit(a3, v10, (void **)v18);
    v9 = v11;
    if ( v11 < 0 )
      goto LABEL_26;
    IsTargetMetroApp = CBrokeredLauncher::CLaunchHelper::_IsTargetMetroApp(v18[0]);
    v13 = IsTargetMetroApp;
    v14 = 1;
    if ( !a4 && IsTargetMetroApp )
    {
LABEL_20:
      if ( v9 >= 0 && a2 )
      {
        if ( a4 || v13 )
          v14 = 0;
        v9 = SetForceDownloadIfNeeded(a2, v14);
      }
      goto LABEL_26;
    }
    v9 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 1);
    if ( v9 < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous((PCWSTR)a3) )
    {
LABEL_18:
      if ( v9 >= 0 )
      {
        v9 = CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
               this,
               v18[0],
               (const WCHAR *)a3,
               *((_BYTE *)this + 58),
               a5);
        goto LABEL_20;
      }
      goto LABEL_26;
    }
    v9 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF1u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v16 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_16:
        Template_z(v15, v16, a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_16;
    }
    *((_DWORD *)this + 16) = 1;
    goto LABEL_18;
  }
  v9 = -2147024891;
  *((_DWORD *)this + 16) = 7;
  return (unsigned int)v9;
}
