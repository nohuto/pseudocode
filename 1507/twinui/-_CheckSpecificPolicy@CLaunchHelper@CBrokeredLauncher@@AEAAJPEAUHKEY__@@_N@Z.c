/*
 * XREFs of ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801E7178
 * Callers:
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801E6DD0 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(
        CBrokeredLauncher::CLaunchHelper *this,
        HKEY a2,
        char a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  const EVENT_DESCRIPTOR *v9; // rdx
  int v10; // ebx
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = 0;
  hKey[0] = 0LL;
  v6 = RegOpenKeyExW(a2, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\Associations", 0, 0x20019u, hKey);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 2) <= 1 )
      goto LABEL_22;
    if ( v6 <= 0 )
    {
      v5 = v6;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v6;
    goto LABEL_21;
  }
  Data = 0;
  cbData = 4;
  v7 = (const WCHAR *)L"BlockFileElevation";
  if ( !a3 )
    v7 = L"BlockProtocolElevation";
  v8 = RegQueryValueExW(hKey[0], v7, 0LL, 0LL, (LPBYTE)&Data, &cbData);
  if ( v8 )
  {
    if ( v8 == 2 )
      goto LABEL_22;
    if ( v8 <= 0 )
    {
      v5 = v8;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v8;
LABEL_21:
    v5 = v10 | 0x80070000;
    goto LABEL_22;
  }
  if ( Data == 1 )
  {
    v5 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFBu);
    if ( a3 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_DesktopAppsDisabled;
LABEL_11:
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v9);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_DesktopAppsDisabled;
      goto LABEL_11;
    }
    *((_DWORD *)this + 16) = 3;
  }
LABEL_22:
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
  return v5;
}
