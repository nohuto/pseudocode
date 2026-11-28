/*
 * XREFs of ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x18058F50C
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetHighRelevanceOnlyQuery(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(ICondition *, const IID *const, void **); // rbx
  HRESULT v4; // ebx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, GUID *, GUID *, LPVOID *); // rbx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void *, GUID *, __int64 **); // rbx
  __int64 v11; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v14);
  if ( v4 >= 0 )
  {
    v5 = v14;
    ppv = 0LL;
    v6 = *(int (__fastcall **)(__int64, GUID *, GUID *, LPVOID *))(*(_QWORD *)v14 + 32LL);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    if ( v6(v5, &ATTRID_RankFlags, &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv) >= 0
      || (Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv),
          v4 = CoCreateInstance(
                 &GUID_18907f3b_9afb_4f87_b764_f9a4e16a21b8,
                 0LL,
                 1u,
                 &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
                 &ppv),
          v4 >= 0) )
    {
      v7 = ppv;
      v16 = 0LL;
      v8 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v4 = v8(v7, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v16);
      if ( v4 >= 0 )
      {
        v9 = v16;
        v15 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 **))(*(_QWORD *)v16 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v4 = v10(v9, &OID_PropertyStore, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v15);
        if ( v4 >= 0 )
        {
          v11 = *v15;
          pvar.vt = 3;
          pvar.lVal = 1;
          v4 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, PROPVARIANT *))(v11 + 32))(
                 v15,
                 L"QueryRankFlags",
                 &pvar);
          PropVariantClear(&pvar);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   &ATTRID_RankFlags,
                   ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v4;
}
