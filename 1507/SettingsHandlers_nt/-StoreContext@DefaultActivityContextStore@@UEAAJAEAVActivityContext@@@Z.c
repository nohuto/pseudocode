/*
 * XREFs of ?StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1802489D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003E960 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800C7250 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DefaultActivityContextStore::StoreContext(
        DefaultActivityContextStore *this,
        struct ActivityContext *a2)
{
  struct IUnknown *v4; // rbx
  HKEY v5; // rdi
  struct IUnknown *v6; // rdx
  int v7; // r15d
  HKEY v8; // rax
  LSTATUS v9; // eax
  HKEY v10; // rax
  bool v11; // cc
  const BYTE *v12; // r11
  unsigned int v13; // ecx
  BYTE Data[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  struct IUnknown *v19[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v20[40]; // [rsp+88h] [rbp-80h] BYREF
  OLECHAR sz[40]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR SubKey[264]; // [rsp+128h] [rbp+20h] BYREF

  v19[1] = (struct IUnknown *)-2LL;
  v4 = 0LL;
  v19[0] = 0LL;
  *(_DWORD *)Data = 23;
  v17 = 0LL;
  v5 = 0LL;
  hKey = 0LL;
  phkResult = 0LL;
  SubKey[0] = 0;
  v20[0] = 0;
  sz[0] = 0;
  v6 = (struct IUnknown *)*((_QWORD *)a2 + 28);
  if ( v6
    && (ATL::AtlComPtrAssign(v19, v6), (v4 = v19[0]) != 0LL)
    && StringFromGUID2((const GUID *const)((char *)&v19[0][3].__vftable + 4), sz, 39) == 39 )
  {
    v7 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, (char *)v20);
    if ( v7 >= 0 )
    {
      v7 = StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Enrollments",
             L"Context",
             v20);
      if ( v7 >= 0 )
      {
        v8 = (HKEY)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 352LL))(*((_QWORD *)this + 1));
        v9 = RegOpenKeyExW(v8, SubKey, 0, 0xF003Fu, &phkResult);
        if ( v9 == 2 )
        {
          v10 = (HKEY)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 352LL))(*((_QWORD *)this + 1));
          v9 = RegCreateKeyExW(v10, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
        }
        v11 = v9 <= 0;
        if ( v9 )
          goto LABEL_19;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          phkResult);
        *(_DWORD *)Data = *((_DWORD *)a2 + 8);
        v5 = hKey;
        v9 = RegSetValueExW(hKey, L"ActivityType", 0, 4u, Data, 4u);
        v11 = v9 <= 0;
        if ( v9 )
          goto LABEL_19;
        if ( a2 != (struct ActivityContext *)-256LL )
        {
          v7 = StringCchLengthW((const unsigned __int16 *)a2 + 128, 0x7FFFFFFFLL, &v17);
          if ( v7 >= 0 )
          {
            if ( v17 > 0xFFFFFFFF
              || (v13 = v17 + 1, (int)v17 + 1 < (unsigned int)v17)
              || 2 * (unsigned __int64)v13 > 0xFFFFFFFF )
            {
              v7 = -2147024362;
              goto LABEL_22;
            }
            v7 = 0;
            v9 = RegSetValueExW(v5, L"OrchestratorType", 0, 1u, v12, 2 * v13);
            v11 = v9 <= 0;
            if ( v9 )
            {
LABEL_19:
              if ( v11 )
                v7 = v9;
              else
                v7 = (unsigned __int16)v9 | 0x80070000;
            }
          }
        }
      }
    }
  }
  else
  {
    v7 = -2147418113;
  }
LABEL_22:
  if ( v5 )
    RegCloseKey(v5);
  if ( v4 )
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  return (unsigned int)v7;
}
