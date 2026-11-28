/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18003786C
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180138C70 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  LONG lVal; // edi
  HRESULT v14; // eax
  __int64 v15; // rax
  SIZE_T v16; // rbx
  void *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  PROPERTYKEY v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT propvar; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( !v4 || !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v30 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v6 = v5(v4, 0LL, &v30);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A1,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v6);
    v24 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v7;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v30, &v31, 0LL, 0LL);
  v9 = StorageProviderInfoFromItem;
  if ( StorageProviderInfoFromItem < 0 )
  {
    v7 = -2147023728;
    if ( StorageProviderInfoFromItem != -2147023728 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A4,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)StorageProviderInfoFromItem);
      v7 = v9;
    }
    goto LABEL_60;
  }
  v33 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 168LL))(v31, &v33);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A7,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v10);
    v25 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v7;
  }
  if ( (v33 & 2) != 0 )
  {
    v32 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
            *((_QWORD *)this + 6),
            64LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v32);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9AD,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v11);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        v32 = 0LL;
      }
      v20 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return v7;
    }
    lVal = 0;
    pvar.vt = 0;
    v29 = PKEY_StorageProviderState;
    v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v32 + 40LL))(v32, &v29, &pvar);
    if ( (v7 & 0x80000000) == 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 19 )
          lVal = pvar.lVal;
        else
          v7 = -2147352571;
      }
      else
      {
        v7 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    if ( (v7 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B0,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)v7);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        v32 = 0LL;
      }
      v27 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      v28 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      return v7;
    }
    memset(&propvar, 0, sizeof(propvar));
    propvar.vt = 19;
    propvar.lVal = lVal;
    v14 = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B6,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v14);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v32);
    }
    else
    {
      v15 = -1LL;
      do
        ++v15;
      while ( pwszText[v15] );
      v16 = 2 * v15 + 2;
      v17 = CoTaskMemAlloc(v16);
      a2->hVal.QuadPart = (LONGLONG)v17;
      if ( v17 )
      {
        if ( v16 )
          memcpy_0(v17, pwszText, v16);
        a2->vt = 31;
        if ( v32 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          v32 = 0LL;
        }
        v18 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 0LL;
      }
      *(_OWORD *)&a2->vt = 0LL;
      a2->bstrblobVal.pData = 0LL;
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B8,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)0x8007000ELL);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v32);
    }
LABEL_60:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    return v7;
  }
  v22 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 2147942450LL;
}
