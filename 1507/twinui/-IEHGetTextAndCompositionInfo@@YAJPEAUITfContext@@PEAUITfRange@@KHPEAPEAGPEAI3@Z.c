/*
 * XREFs of ?IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z @ 0x180566B44
 * Callers:
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18013AEC8 (__report_rangecheckfailure.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IEHGetFullTextFromRange@@YAJPEAUITfRange@@KPEAPEAG@Z @ 0x18056699C (-IEHGetFullTextFromRange@@YAJPEAUITfRange@@KPEAPEAG@Z.c)
 */

__int64 __fastcall IEHGetTextAndCompositionInfo(
        struct ITfContext *a1,
        struct ITfRange *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned int *a7)
{
  int v10; // ebx
  unsigned int v11; // eax
  struct ITfRange *v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v17[304]; // [rsp+50h] [rbp-B0h] BYREF

  v13 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  *a7 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v10 = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
            &v13);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v13->lpVtbl[1].QueryInterface)(v13, &v15, &v14);
      if ( v10 >= 0 )
      {
        if ( v15 < 0 || v14 < 0 )
          v10 = -2147483637;
        if ( v10 >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))a2->lpVtbl->GetText)(
                  a2,
                  a3,
                  0LL,
                  v17,
                  300,
                  v16);
          if ( v10 >= 0 )
          {
            v11 = v16[0];
            if ( v16[0] >= 0x12B )
              v11 = 299;
            v16[0] = v11;
            if ( 2 * (unsigned __int64)v11 >= 0x258 )
              _report_rangecheckfailure();
            v17[v11] = 0;
            v10 = IEHGetFullTextFromRange(a2, a3, a5);
            if ( v10 >= 0 )
            {
              *a6 = v15;
              *a7 = v14;
            }
          }
        }
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v10 = ((__int64 (__fastcall *)(struct ITfContext *, _QWORD, struct ITfRange **))a1->lpVtbl->GetStart)(a1, a3, &v13);
    if ( v10 >= 0 )
      v10 = IEHGetFullTextFromRange(v13, a3, a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v10;
}
