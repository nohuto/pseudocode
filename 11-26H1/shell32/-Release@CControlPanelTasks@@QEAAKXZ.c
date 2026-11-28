/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1803A4DCC
 * Callers:
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803A2C5C (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 *     ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x1803A30E4 (--1CControlPanelDataWorkItem@@MEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180482190 (--1CControlPanelTasks@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return v2;
}
