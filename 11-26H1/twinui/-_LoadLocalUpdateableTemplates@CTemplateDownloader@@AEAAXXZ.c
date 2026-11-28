/*
 * XREFs of ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18018C2C0
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18018B93C (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180189418 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

void __fastcall CTemplateDownloader::_LoadLocalUpdateableTemplates(CTemplateDownloader *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS InfoKeyW; // eax
  bool v5; // sf
  DWORD v6; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  bool v9; // sf
  DWORD cValues[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcchValueName[4]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszValueName[264]; // [rsp+88h] [rbp-80h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    cValues[0] = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cValues, 0LL, 0LL, 0LL, 0LL);
    v5 = InfoKeyW < 0;
    if ( InfoKeyW > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= cValues[0] )
          break;
        pcchValueName[0] = 260;
        v7 = SHEnumValueW(hKey, v6, pszValueName, pcchValueName, 0LL, 0LL, 0LL);
        v9 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v9 = v7 < 0;
        }
        if ( !v9 )
          v7 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)this + 48),
                 (struct CSimpleCaseInsensitiveOrdinalStringArray *)pszValueName,
                 v8);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
