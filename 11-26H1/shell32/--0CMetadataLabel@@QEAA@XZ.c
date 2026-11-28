/*
 * XREFs of ??0CMetadataLabel@@QEAA@XZ @ 0x180112E34
 * Callers:
 *     ?Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180112968 (-Create@CMetadataElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CMetadataLabel *__fastcall CMetadataLabel::CMetadataLabel(CMetadataLabel *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CMetadataLabel::`vftable';
  return this;
}
