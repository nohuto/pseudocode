/*
 * XREFs of ??0CReadingPaneHostUpdateWorkItem@@AEAA@XZ
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::CReadingPaneHostUpdateWorkItem(
        CReadingPaneHostUpdateWorkItem *this)
{
  CReadingPaneHostUpdateWorkItem *result; // rax

  CFrameWorkItem::CFrameWorkItem(this);
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 97) = 0;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = -2147467259;
  *(GUID *)((char *)this + 148) = GUID_NULL;
  *((_DWORD *)this + 41) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  return result;
}
