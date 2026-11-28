/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180021390
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801BC1A4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(HWND *this)
{
  unsigned int v2; // ebp
  struct IInspectable *v4; // [rsp+50h] [rbp+8h] BYREF
  void *v5; // [rsp+58h] [rbp+10h] BYREF

  v2 = 1;
  if ( *((_BYTE *)this + 60) )
  {
    v2 = 0;
    EnableWindow(this[6], 1);
    *((_BYTE *)this + 60) = 0;
  }
  v5 = 0LL;
  if ( this[8]
    && CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)(this + 8),
         &GUID_00000037_0000_0000_c000_000000000046,
         &v5,
         1) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    Microsoft::WRL::WeakRef::InternalResolve(
      (Microsoft::WRL::WeakRef *)&v5,
      &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &v4);
    if ( v4 )
      ((void (__fastcall *)(struct IInspectable *, HWND))v4->lpVtbl[2].QueryInterface)(v4, this[10]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v5);
  return v2;
}
