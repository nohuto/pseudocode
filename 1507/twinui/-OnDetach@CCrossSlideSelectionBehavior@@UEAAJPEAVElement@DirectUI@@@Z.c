/*
 * XREFs of ?OnDetach@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180349210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCrossSlideSelectionBehavior::OnDetach(
        CCrossSlideSelectionBehavior *this,
        struct DirectUI::Element *a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  void ***v5; // rdx
  void ***v6; // rax
  struct HGADGET__ *DisplayNode; // rax

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 9), (char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  }
  v4 = *((_QWORD *)this + 12);
  v5 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  v6 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( v4 )
    v6 = (void ***)*((_QWORD *)this + 12);
  if ( v6[1] && *((_BYTE *)this + 117) )
  {
    if ( v4 )
      v5 = (void ***)*((_QWORD *)this + 12);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v5[1]);
    ReleaseLayeredRef(DisplayNode);
    *((_BYTE *)this + 117) = 0;
  }
  *((_QWORD *)this + 4) = 0LL;
  return 0LL;
}
