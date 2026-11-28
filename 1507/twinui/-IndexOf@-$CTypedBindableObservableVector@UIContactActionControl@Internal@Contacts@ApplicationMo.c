/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180230EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _DWORD *a3,
        _BYTE *a4)
{
  unsigned int v4; // esi
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**a2)(a2, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552, &v10) >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _BYTE *))(**(_QWORD **)(a1 + 56) + 72LL))(
           *(_QWORD *)(a1 + 56),
           v10,
           a3,
           a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v4;
}
