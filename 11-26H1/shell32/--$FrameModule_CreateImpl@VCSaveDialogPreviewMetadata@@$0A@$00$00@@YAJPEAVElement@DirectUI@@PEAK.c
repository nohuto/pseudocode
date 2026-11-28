/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801D5A1C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180399F50 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V-$StandardCreator@V.c)
 * Callees:
 *     ??$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YAPEAVCSaveDialogPreviewMetadata@@XZ @ 0x18023F2C4 (--$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YAPEAVCSaveDialogPreviewMetadata@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSaveDialogPreviewMetadata,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CSaveDialogPreviewMetadata>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
