/*
 * XREFs of ??0CMetadataLabel@@QEAA@XZ @ 0x180009F14
 * Callers:
 *     ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800099A0 (-Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CMetadataLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180009E54 (-Create@CMetadataLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CMetadataLabel *__fastcall CMetadataLabel::CMetadataLabel(CMetadataLabel *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CMetadataLabel::`vftable';
  return this;
}
