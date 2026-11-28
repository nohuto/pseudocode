/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x1800C6EC4
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6D20 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18019D2C0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800C6B78 (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x1800C6FB0 (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x1800C7418 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1801C9F40 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

void __fastcall CPreviewThumbnailInner::ComputeThumbnailSizes(CPreviewThumbnailInner *this)
{
  struct DirectUI::Element *Parent; // rax
  __int64 v3; // rax
  CPreviewThumbnail *v4; // rdi
  int MaxThumbSize; // eax
  int FixedThumbSize; // eax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent(this);
  v3 = element_cast<CPreviewThumbnail>(Parent);
  v7 = 0LL;
  v4 = (CPreviewThumbnail *)v3;
  DUI_GetElementRootHWND(this, &v7);
  MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize(v4);
  *((_DWORD *)this + 72) = MaxThumbSize;
  if ( MaxThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 72);
  FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize(v4);
  *((_DWORD *)this + 73) = FixedThumbSize;
  if ( FixedThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v7, (int *)this + 73);
}
