/*
 * XREFs of ?IEHRangeContainsConvertedText@@YAHPEAUITfContext@@KPEAUITfRange@@PEAUITfCategoryMgr@@PEAUITfDisplayAttributeMgr@@@Z @ 0x180566D38
 * Callers:
 *     ?RangeContainsConvertedText@CImeEventHelper@@UEAAHPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1805675B0 (-RangeContainsConvertedText@CImeEventHelper@@UEAAHPEAUITfContext@@KPEAUITfRange@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IEHRangeContainsConvertedText(
        struct ITfContext *a1,
        unsigned int a2,
        struct ITfRange *a3,
        struct ITfCategoryMgr *a4,
        struct ITfDisplayAttributeMgr *a5)
{
  BOOL v6; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-81h] BYREF
  __int64 v15; // [rsp+28h] [rbp-79h] BYREF
  __int64 v16; // [rsp+30h] [rbp-71h] BYREF
  __int64 v17; // [rsp+38h] [rbp-69h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v22[32]; // [rsp+80h] [rbp-21h] BYREF
  int v23; // [rsp+A0h] [rbp-1h]

  v6 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( ((int (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a1->lpVtbl->GetProperty)(
         a1,
         &GUID_PROP_ATTRIBUTE,
         &v14) >= 0 )
  {
    v15 = 0LL;
    v10 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, struct ITfRange *))(*(_QWORD *)v10 + 32LL))(
           v10,
           a2,
           &v15,
           a3) >= 0 )
    {
      v16 = 0LL;
      do
      {
        if ( v6 )
          break;
        v11 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 32LL))(
               v11,
               1LL,
               &v16,
               v19) )
        {
          break;
        }
        memset(&pvarg, 0, sizeof(pvarg));
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, VARIANTARG *))(*(_QWORD *)v14 + 40LL))(
                v14,
                a2,
                v16,
                &pvarg);
        if ( v12 >= 0 && pvarg.vt == 3 )
        {
          v12 = ((__int64 (__fastcall *)(struct ITfCategoryMgr *, _QWORD, _BYTE *))a4->lpVtbl->GetGUID)(
                  a4,
                  pvarg.cyVal.Lo,
                  v20);
          if ( v12 >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            v12 = ((__int64 (__fastcall *)(struct ITfDisplayAttributeMgr *, _BYTE *, __int64 *, _BYTE *))a5->lpVtbl->GetDisplayAttributeInfo)(
                    a5,
                    v20,
                    &v17,
                    v21);
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 40LL))(v17, v22);
              if ( v12 >= 0 )
                v6 = (unsigned int)(v23 - 1) <= 2;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
        }
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
      while ( v12 >= 0 );
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v6;
}
