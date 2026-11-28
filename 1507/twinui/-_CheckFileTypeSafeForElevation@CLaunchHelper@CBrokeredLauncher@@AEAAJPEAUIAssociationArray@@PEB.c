/*
 * XREFs of ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1801E6E18
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IAssociationArray *a2,
        const WCHAR *a3,
        char a4,
        bool a5)
{
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  int v12; // [rsp+78h] [rbp+20h] BYREF

  if ( a4
    || (v7 = *(_QWORD *)a2,
        v8 = 0,
        v12 = 0,
        (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, int *))(v7 + 32))(
          a2,
          17760256LL,
          L"EditFlags",
          &v12),
        (v12 & 0x200000) == 0) )
  {
    if ( (unsigned int)(RegGetValueW(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\FileLaunchElevationBlockList",
                          a3,
                          0xFFFFu,
                          0LL,
                          0LL,
                          0LL)
                      - 2) <= 1 )
      return 0;
    v8 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF2u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v10 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_9:
        Template_z(v9, v10, (const wchar_t *)a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_9;
    }
    *((_DWORD *)this + 16) = 1;
  }
  return v8;
}
