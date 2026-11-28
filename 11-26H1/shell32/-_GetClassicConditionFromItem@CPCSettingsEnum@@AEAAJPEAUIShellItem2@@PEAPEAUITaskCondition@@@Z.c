/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18031E3D8
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18024D438 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     INamedPropertyStore_SetString @ 0x18053A4D4 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int inited; // ebx
  HRESULT v7; // eax
  int i; // edi
  LPVOID v9; // rsi
  __int64 (__fastcall *v10)(LPVOID, BSTR, _QWORD, void *); // rdi
  void *v11; // rbx
  unsigned int v12; // eax
  LPVOID v14; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  GetString = a2->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  v17 = -1LL;
  v18 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v16);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v16, 4127LL, &pvar);
    if ( inited >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        inited = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
        {
LABEL_11:
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v14);
          if ( inited >= 0 )
          {
            v9 = v14;
            v10 = *(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(*(_QWORD *)v14 + 24LL);
            v11 = ppv;
            v12 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
            inited = v10(v9, *pvar.cabstr.pElems, v12, v11);
            if ( inited >= 0 )
              inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v14)(
                         v14,
                         &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                         a3);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v7 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
          for ( i = 2; ; i += 2 )
          {
            inited = v7;
            if ( v7 < 0 )
              break;
            if ( (unsigned int)(i + 1) >= pvar.lVal )
              goto LABEL_11;
            v7 = INamedPropertyStore_SetString(
                   ppv,
                   *(_QWORD *)&pvar.bstrblobVal.pData[8 * i],
                   *(_QWORD *)&pvar.bstrblobVal.pData[8 * (i + 1)]);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  return (unsigned int)inited;
}
