/*
 * XREFs of ?SetViewFlags@CTileView@@UEAAXW4TILE_VIEW_FLAGS@@0@Z @ 0x18011B020
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

int __fastcall CTileView::SetViewFlags(__int64 a1, int a2, int a3)
{
  int result; // eax
  struct IDUIRichTextCache **v4; // rbx

  result = a3 & a2 | *(_DWORD *)(a1 + 200) & ~a3;
  *(_DWORD *)(a1 + 200) = result;
  if ( (result & 0x20) != 0 )
  {
    v4 = (struct IDUIRichTextCache **)(a1 + 992);
    if ( !*(_QWORD *)(a1 + 992) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 992));
      return DirectUI::RichText::CreateCache(0x64u, v4);
    }
  }
  return result;
}
