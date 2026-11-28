/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180020018
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008EB50 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800201B4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1801E4AF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  HKEY *phkResult; // rax
  DWORD v3; // ebx
  DWORD v4; // edx
  LSTATUS v5; // eax
  bool v6; // sf
  __int64 v7; // rdx
  DWORD Type; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD cchValueName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE v12[40]; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR ValueName[264]; // [rsp+298h] [rbp+190h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          phkResult) )
  {
    v3 = 0;
    cchValueName[0] = 260;
    memset_0(Data, 0, 0x208uLL);
    while ( 1 )
    {
      v4 = v3++;
      Type = 0;
      cbData = 520;
      v5 = RegEnumValueW(hKey, v4, ValueName, cchValueName, 0LL, &Type, Data, &cbData);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 || ((Type - 1) & 0xFFFFFFFA) != 0 || Type == 5 )
        break;
      v7 = cbData >> 1;
      if ( *(_WORD *)&Data[2 * (unsigned int)(v7 - 1)] )
      {
        if ( (unsigned int)(v7 + 1) > 0x104 )
          break;
        *(_WORD *)&Data[2 * v7] = 0;
      }
      std::wstring::wstring(v12, Data);
      std::vector<std::wstring>::push_back((char *)this + 416, v12);
      std::wstring::~wstring(v12);
      cchValueName[0] = 260;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}
