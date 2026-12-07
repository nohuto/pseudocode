/*
 * XREFs of ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleHungWindow
 *     NtUserQueryWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 */

void __fastcall ProcessHungWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  struct tagWND *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  const struct tagTHREADINFO **v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, a2, a3, a4);
  v6 = ShouldProcessHungWindow(a1);
  if ( v6 )
  {
    while ( 1 )
    {
      v9 = (const struct tagTHREADINFO **)*((_QWORD *)v6 + 15);
      if ( !v9 || !IsHungWindow(v9, v5, v7, v8) )
      {
        break;
      }
      v6 = (struct tagWND *)*((_QWORD *)v6 + 15);
    }
    _GhostOwnerWindowAndOwnees((struct tagWND **)v6);
  }
  if ( v10[0] )
  {
    --*(_DWORD *)(v11 + 28);
  }
}
