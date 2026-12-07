/*
 * XREFs of ??0OperationTileHost@@QEAA@XZ
 * Callers:
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callees:
 *     <none>
 */

OperationTileHost *__fastcall OperationTileHost::OperationTileHost(OperationTileHost *this)
{
  OperationTileHost *result; // rax

  DirectUI::HWNDElement::HWNDElement((__int64)this);
  *(_QWORD *)this = &OperationTileHost::`vftable';
  *((_QWORD *)this + 32) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_BYTE *)this + 304) = 0;
  return result;
}
