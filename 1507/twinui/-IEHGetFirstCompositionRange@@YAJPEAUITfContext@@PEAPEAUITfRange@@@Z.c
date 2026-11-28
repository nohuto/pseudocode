/*
 * XREFs of ?IEHGetFirstCompositionRange@@YAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x180566890
 * Callers:
 *     ?GetFirstCompositionRange@CImeEventHelper@@UEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x180566400 (-GetFirstCompositionRange@CImeEventHelper@@UEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IEHGetFirstCompositionRange(struct ITfContext *a1, struct ITfRange **a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v8; // [rsp+50h] [rbp+28h] BYREF
  __int64 v9; // [rsp+58h] [rbp+30h] BYREF
  __int64 v10; // [rsp+60h] [rbp+38h] BYREF
  __int64 v11; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v4 = ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v11);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v5 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v10);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v6 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v6 + 32LL))(v6, 1LL, &v9, &v8);
      if ( v4 >= 0 )
      {
        if ( v8 )
          v4 = (*(__int64 (__fastcall **)(__int64, struct ITfRange **))(*(_QWORD *)v9 + 32LL))(v9, a2);
        else
          v4 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v4;
}
