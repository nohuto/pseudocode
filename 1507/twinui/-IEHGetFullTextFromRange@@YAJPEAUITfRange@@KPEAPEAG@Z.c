/*
 * XREFs of ?IEHGetFullTextFromRange@@YAJPEAUITfRange@@KPEAPEAG@Z @ 0x18056699C
 * Callers:
 *     ?IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z @ 0x180566B44 (-IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18013AEC8 (__report_rangecheckfailure.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IEHGetFullTextFromRange(struct ITfRange *a1, unsigned int a2, unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // eax
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h]
  _BYTE v15[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD v16[304]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))a1->lpVtbl->Clone)(a1, &v13);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v13 + 64LL))(
           v13,
           a2,
           0x80000000LL,
           v15,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v13 + 72LL))(
             v13,
             a2,
             0x7FFFFFFFLL,
             v15,
             0LL);
      if ( v6 >= 0 )
      {
        LODWORD(v12) = 300;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *))(*(_QWORD *)v13 + 24LL))(v13, a2, 0LL, v16);
        if ( v6 >= 0 )
        {
          v8 = v14;
          if ( v14 >= 0x12B )
            v8 = 299;
          v14 = v8;
          if ( 2 * (unsigned __int64)v8 >= 0x258 )
            _report_rangecheckfailure();
          v16[v8] = 0;
          v9 = v16;
          if ( !v8 )
            v9 = (const unsigned __int16 *)&pszStr1;
          v10 = -1LL;
          do
            ++v10;
          while ( v9[v10] );
          v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pszStr1, v7, v9, v10, v12, a3);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v6;
}
