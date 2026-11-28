/*
 * XREFs of ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x18038D050
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x18038C580 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall CLinguisticAlternativeGenerator::_ContainsConvertedText(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  bool v8; // si
  HRESULT (__stdcall *GetProperty)(ITfContext *, const GUID *const, ITfProperty **); // rbx
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, _QWORD, __int64 *, struct ITfRange *); // rbx
  __int64 v12; // rdi
  unsigned int (__fastcall *v13)(__int64, __int64, __int64 *, int *); // rbx
  int v14; // ebx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int128 *, __int64 *, __int128 *); // rbx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-79h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h] BYREF
  __int64 v21; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+48h] [rbp-61h] BYREF
  int v23; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+58h] [rbp-51h] BYREF
  VARIANTARG v25; // [rsp+60h] [rbp-49h] BYREF
  __int128 v26; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-21h] BYREF
  int v28; // [rsp+A8h] [rbp-1h]
  __int128 v29; // [rsp+B0h] [rbp+7h] BYREF

  v8 = 0;
  v19 = 0LL;
  GetProperty = a2->lpVtbl->GetProperty;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( ((int (__fastcall *)(struct ITfContext *, GUID *, __int64 *))GetProperty)(a2, &GUID_PROP_ATTRIBUTE, &v19) >= 0 )
  {
    v24 = 0LL;
    if ( ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
           &v24) >= 0 )
    {
      v22 = 0LL;
      v10 = v19;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *, struct ITfRange *))(*(_QWORD *)v19 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( v11(v10, a3, &v22, a4) >= 0 )
      {
        v21 = 0LL;
        v23 = 0;
        do
        {
          if ( v8 )
            break;
          v12 = v22;
          v13 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v22 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          if ( v13(v12, 1LL, &v21, &v23) )
            break;
          memset(&v25, 0, sizeof(v25));
          v25.vt = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, VARIANTARG *))(*(_QWORD *)v19 + 40LL))(
                  v19,
                  a3,
                  v21,
                  &v25);
          if ( v14 >= 0 && v25.vt == 3 )
          {
            v26 = 0LL;
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 5) + 120LL))(
                    *((_QWORD *)this + 5),
                    v25.cyVal.Lo,
                    &v26);
            if ( v14 >= 0 )
            {
              v29 = 0LL;
              v20 = 0LL;
              v15 = *((_QWORD *)this + 6);
              v16 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, __int128 *))(*(_QWORD *)v15 + 40LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              v14 = v16(v15, &v26, &v20, &v29);
              if ( v14 >= 0 )
              {
                memset(v27, 0, sizeof(v27));
                v28 = 0;
                v14 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v20 + 40LL))(v20, v27);
                if ( v14 >= 0 )
                  v8 = (unsigned int)(v28 - 1) <= 2;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            }
          }
          ATL::CComVariant::Clear(&v25);
        }
        while ( v14 >= 0 );
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    v17 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
