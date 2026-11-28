/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x18038D8A0
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x18038C580 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x18038D764 (-_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x18038DACC (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfRange **a5)
{
  CLinguisticAlternativeGenerator *v9; // rcx
  int FirstCompositionRange; // ebx
  struct ITfRange *v11; // rbx
  HRESULT (__stdcall *QueryInterface)(ITfRange *, const IID *const, void **); // rdi
  __int64 v13; // rax
  struct ITfRange *v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, struct ITfRange **); // rbx
  CLinguisticAlternativeGenerator *v17; // rcx
  struct ITfRange *v19; // [rsp+40h] [rbp-C0h] BYREF
  struct ITfRange *v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v24[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v9,
                            *((struct ITfContext **)this + 9),
                            &v20);
  if ( FirstCompositionRange >= 0 )
  {
    v11 = v20;
    v19 = 0LL;
    if ( v20 )
    {
      QueryInterface = v20->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))QueryInterface)(
                                v11,
                                &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
                                &v19);
      if ( FirstCompositionRange >= 0 )
      {
        v22 = 0;
        v23 = 0;
        FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v19->lpVtbl[1].QueryInterface)(
                                  v19,
                                  &v22,
                                  &v23);
        if ( FirstCompositionRange >= 0 )
        {
          if ( v22 < 0 || v23 < 0 )
            FirstCompositionRange = -2147467259;
          if ( FirstCompositionRange >= 0 )
          {
            v21 = 0;
            FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))v20->lpVtbl->GetText)(
                                      v20,
                                      *((unsigned int *)this + 22),
                                      0LL,
                                      v24,
                                      300,
                                      &v21);
            if ( FirstCompositionRange >= 0 )
            {
              v13 = v21;
              if ( v21 >= 0x12B )
              {
                v13 = 299LL;
                v21 = 299;
              }
              if ( (unsigned __int64)(2 * v13) >= 0x258 )
                _report_rangecheckfailure();
              v24[v13] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                        (CLinguisticAlternativeGenerator *)(2 * v13),
                                        v20,
                                        *((_DWORD *)this + 22),
                                        a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v22;
                *a4 = v23;
                v14 = v20;
                v20 = 0LL;
                *a5 = v14;
              }
            }
          }
        }
      }
    }
    else
    {
      v15 = *((_QWORD *)this + 9);
      v16 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITfRange **))(*(_QWORD *)v15 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      FirstCompositionRange = v16(v15, *((unsigned int *)this + 22), &v19);
      if ( FirstCompositionRange >= 0 )
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v17,
                                  v19,
                                  *((_DWORD *)this + 22),
                                  a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)FirstCompositionRange;
}
