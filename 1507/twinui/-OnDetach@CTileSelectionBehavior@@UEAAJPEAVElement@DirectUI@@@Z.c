/*
 * XREFs of ?OnDetach@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180355060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileSelectionBehavior::OnDetach(CTileSelectionBehavior *this, struct DirectUI::Element *a2)
{
  __int64 v2; // r14

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 6), (char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  }
  *((_QWORD *)this + 4) = 0LL;
  return 0LL;
}
