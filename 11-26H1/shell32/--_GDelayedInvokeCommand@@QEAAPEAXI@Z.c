/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1803A08DC
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18017DBC0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803A1B08 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DelayedInvokeCommand@@QEAA@XZ @ 0x1803A07B4 (--1DelayedInvokeCommand@@QEAA@XZ.c)
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  DelayedInvokeCommand::~DelayedInvokeCommand(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
