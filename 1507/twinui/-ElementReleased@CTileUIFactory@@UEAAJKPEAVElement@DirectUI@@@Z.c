/*
 * XREFs of ?ElementReleased@CTileUIFactory@@UEAAJKPEAVElement@DirectUI@@@Z @ 0x18034A900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CTileUIFactory::ElementReleased(CTileUIFactory *this, int a2, struct DirectUI::Element *a3)
{
  unsigned int v3; // edx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2 - 1;
  if ( v3 <= 3 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
      (__int64)this + 24 * (int)v3 + 48,
      *((_DWORD *)this + 6 * (int)v3 + 12) & 0xFFFFFFF,
      (__int64)a3);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    (*(void (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)a3 + 200LL))(
      a3,
      &GUID_104b11d7_40f1_4c59_968a_8824bd9af45c,
      &v7);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    SetGadgetFlags(DisplayNode, 0LL, 16640LL);
    DirectUI::Element::SetSelected(a3, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return 0LL;
}
