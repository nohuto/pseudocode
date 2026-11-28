/*
 * XREFs of ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1800BAA74
 * Callers:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetStartMenuUserSetting@@YAJ_N@Z @ 0x180564CC0 (-SetStartMenuUserSetting@@YAJ_N@Z.c)
 */

bool __fastcall QueryStartMenuUserSetting(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r9d
  int v5; // edi
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"EnableStartMenu",
              a4,
              &hKey) >= 0 )
    goto LABEL_2;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"AllowStartMenuToDefaultOn",
              v4,
              &v10) >= 0
    && v10 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (const WCHAR *)L"EnableStartMenu",
                v7,
                &hKey) < 0
      && (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                (const WCHAR *)L"StoreAppsOnTaskbar",
                v8,
                &hKey) < 0 )
    {
LABEL_2:
      v5 = (int)hKey;
      return v5 != 0;
    }
    v5 = (int)hKey;
  }
  else
  {
    v5 = 0;
  }
  if ( (int)SetStartMenuUserSetting(v5 != 0) >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 2u, &hKey) )
      RegDeleteValueW(hKey, L"AllowStartMenuToDefaultOn");
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  }
  return v5 != 0;
}
