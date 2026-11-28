/*
 * XREFs of ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1803A0908
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18017DBC0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803A1B08 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803A2184 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DelayedInvokeMenu@@QEAA@XZ @ 0x1803A07EC (--1DelayedInvokeMenu@@QEAA@XZ.c)
 */

DelayedInvokeMenu *__fastcall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this)
{
  DelayedInvokeMenu::~DelayedInvokeMenu(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
