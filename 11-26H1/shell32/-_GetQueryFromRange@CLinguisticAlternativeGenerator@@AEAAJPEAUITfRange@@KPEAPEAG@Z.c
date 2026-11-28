/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x18038DACC
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x18038D8A0 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryFromRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfRange *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  HRESULT (__stdcall *Clone)(ITfRange *, ITfRange **); // rbx
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  const WCHAR *v11; // r8
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v16[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Clone = a2->lpVtbl->Clone;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))Clone)(a2, &v14);
  if ( v8 >= 0 )
  {
    v15[0] = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, _QWORD))(*(_QWORD *)v14 + 64LL))(
           v14,
           a3,
           2147483649LL,
           v15,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, _QWORD))(*(_QWORD *)v14 + 72LL))(
             v14,
             a3,
             0x7FFFFFFFLL,
             v15,
             0LL);
      if ( v8 >= 0 )
      {
        v13 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, int, unsigned int *))(*(_QWORD *)v14 + 24LL))(
               v14,
               a3,
               0LL,
               v16,
               300,
               &v13);
        if ( v8 >= 0 )
        {
          v9 = v13;
          if ( v13 >= 0x12B )
          {
            v9 = 299LL;
            v13 = 299;
          }
          v10 = 2LL * (unsigned int)v9;
          if ( v10 >= 0x258 )
            _report_rangecheckfailure();
          v16[(unsigned int)v9] = 0;
          v11 = v16;
          if ( !(_DWORD)v9 )
            v11 = &pszStart;
          v8 = _AllocString<CTCoAllocPolicy>(v9, v10, v11, a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
