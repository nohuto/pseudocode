/*
 * XREFs of ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     xxxDW_SendDestroyMessages
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     zzzDestroyCaret
 */

void __fastcall xxxMoveFocusAway(const struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rdi
  __int64 v4; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v3 = v2;
  if ( a1 == *(const struct tagWND **)(*((_QWORD *)v2 + 58) + 136LL) )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
    {
      Win32HM_LockIntoThread<1>((__int64)v2, *((_QWORD *)a1 + 13), (__int64 *)BugCheckParameter3);
      xxxSetFocus(*((struct tagWND **)a1 + 13));
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v4);
    }
    else
    {
      xxxSetFocus(0LL);
    }
  }
  if ( a1 == *(const struct tagWND **)(*((_QWORD *)v3 + 58) + 464LL) )
  {
    zzzDestroyCaret();
  }
}
