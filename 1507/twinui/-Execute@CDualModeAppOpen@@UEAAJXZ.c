/*
 * XREFs of ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x180028DAC (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180028F64 (-_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18004EDC4 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B628 (-GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x18053B6C4 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDualModeAppOpen::Execute(CDualModeAppOpen *this)
{
  unsigned __int16 *v2; // r14
  unsigned __int16 *v3; // r15
  __int64 v4; // rcx
  int FirstItem; // ebx
  int LaunchAppIDAndArguments; // eax
  int v7; // eax
  void *v8; // rcx
  const unsigned __int16 *v9; // rcx
  IShellItem *v10; // rdi
  IShellItem *v11; // rdx
  volatile int *v12; // rdx
  const wchar_t *v13; // r8
  const wchar_t *v14; // r9
  unsigned __int16 *v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  IShellItem *psi; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellItem *v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  __int64 v24; // [rsp+88h] [rbp-80h]
  unsigned __int16 *v25; // [rsp+90h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v28; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  struct _tagpropertykey v31; // [rsp+C8h] [rbp-40h] BYREF
  const CHAR *v32[13]; // [rsp+E8h] [rbp-20h] BYREF
  CHAR pszDst[72]; // [rsp+150h] [rbp+48h] BYREF
  CDuiRefThread *v34[6]; // [rsp+198h] [rbp+90h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_DualModeVerb_Start);
  v2 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  FirstItem = CImmersiveOpenBase::_GetFirstItem(this, &v20);
  if ( FirstItem >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v21, 0LL);
    FirstItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v21,
                  v20,
                  8u,
                  (__int64)&unk_18068BA30,
                  4u);
    if ( FirstItem >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      LaunchAppIDAndArguments = CImmersiveOpenBase::_GetLaunchAppIDAndArguments(
                                  this,
                                  (struct CPropertyStoreHelper *)&v21,
                                  &v16,
                                  &v28,
                                  &v25,
                                  (bool *)this + 152);
      v3 = v28;
      FirstItem = LaunchAppIDAndArguments;
      v2 = v16;
      if ( LaunchAppIDAndArguments >= 0 )
      {
        if ( IsDefaultBrowserImmersiveAppUserModelId(v16) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
          *((_QWORD *)this + 21) = -1LL;
          *((_QWORD *)this + 22) = -1LL;
          v7 = ParseDefaultBrowserImmersivAppUserModelId(v2, (unsigned __int16 **)this + 20);
        }
        else
        {
          v8 = (void *)*((_QWORD *)this + 20);
          v16 = 0LL;
          v18 = 0LL;
          v17 = 0LL;
          if ( v8 )
            CoTaskMemFree(v8);
          *((_QWORD *)this + 20) = v2;
          *((_QWORD *)this + 22) = -1LL;
          *((_QWORD *)this + 21) = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          v9 = (const unsigned __int16 *)*((_QWORD *)this + 20);
          v17 = -1LL;
          v18 = -1LL;
          v7 = GenerateDefaultBrowserImmersiveAppUserModelId(v9, &v16);
          v2 = v16;
        }
        FirstItem = v7;
        if ( v7 >= 0 )
        {
          psi = 0LL;
          v31 = PKEY_AppUserModel_BestShortcut;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          FirstItem = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                        (__int64)&v21,
                        (__int64)&v31,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)&psi);
          if ( FirstItem >= 0 )
          {
            v10 = psi;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            v23 = -1LL;
            v24 = -1LL;
            FirstItem = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v10->lpVtbl->GetDisplayName)(
                          v10,
                          2147844096LL,
                          &v22);
            if ( FirstItem >= 0 )
            {
              v11 = psi;
              *((_BYTE *)this + 153) = 0;
              CExecuteItem::CExecuteItem((CExecuteItem *)v32, v11);
              SafeRelease<IUnknown>(v34, v12);
              (**(void (__fastcall ***)(CDualModeAppOpen *, GUID *, CDuiRefThread **))this)(
                this,
                &GUID_00000000_0000_0000_c000_000000000046,
                v34);
              if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                     (const WCHAR **)this + 5,
                     (const WCHAR *)L"OpenNewWindow",
                     -1) == 2 )
              {
                SHUnicodeToAnsi(*((PCWSTR *)this + 5), pszDst, 64);
                v32[2] = pszDst;
              }
              FirstItem = CExecuteItem::Execute(v32);
              if ( FirstItem == -2147023673 )
                FirstItem = 0;
              CExecuteItem::~CExecuteItem((LPVOID *)v32);
              if ( FirstItem >= 0 && *((_BYTE *)this + 153) )
                FirstItem = CImmersiveOpenBase::s_LaunchImmersiveApp(
                              v2,
                              v3,
                              (__int64)v25,
                              v22,
                              *((IUnknown **)this + 17),
                              *(POINT *)((char *)this + 88),
                              0);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v13 = (const wchar_t *)&pszStr1;
    v14 = (const wchar_t *)&pszStr1;
    if ( v3 )
      v14 = v3;
    if ( v2 )
      v13 = v2;
    Template_zz(v4, &AppsFolder_DualModeVerb_Stop, v13, v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)FirstItem;
}
