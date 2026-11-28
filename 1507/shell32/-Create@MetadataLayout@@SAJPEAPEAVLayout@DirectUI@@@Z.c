/*
 * XREFs of ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x18008CDDC
 * Callers:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001B054 (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180129058 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall MetadataLayout::Create(struct DirectUI::Layout **a1)
{
  DirectUI::Layout *v2; // rax
  DirectUI::Layout *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v2);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)v3 = &MetadataLayout::`vftable';
  result = 0LL;
  *((_BYTE *)v3 + 84) = 0;
  *a1 = v3;
  return result;
}
