/*
 * XREFs of ?GetViewMode@CAppInstanceView@@UEAAJPEAW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x1803DC510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetViewMode(IUnknown **this, enum Windows::Storage::Pickers::PickerViewMode *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(this - 6), &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v6);
    if ( v4 >= 0 )
      *(_DWORD *)a2 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
