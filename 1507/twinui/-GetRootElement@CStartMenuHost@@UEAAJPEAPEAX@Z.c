/*
 * XREFs of ?GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z @ 0x1801218E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180062A90 (-GetElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274 (--$As@UIDuiElementProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetRootElement(CStartMenuHost *this, struct DirectUI::Element **a2)
{
  int v3; // ebx
  __int64 (__fastcall *v4)(CTileView *, struct DirectUI::Element **); // rdi
  int Element; // eax
  CTileView *v7; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = Microsoft::WRL::ComPtr<ITileView>::As<IDuiElementProvider>((char *)this + 176, &v7);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CTileView *, struct DirectUI::Element **))(*(_QWORD *)v7 + 24LL);
    if ( v4 == CTileView::GetElement )
      Element = CTileView::GetElement(v7, &v8);
    else
      Element = v4(v7, &v8);
    v3 = Element;
    if ( Element >= 0 )
      *a2 = v8;
  }
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
