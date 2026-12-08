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

void __fastcall ProcessHungWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  struct tagWND *v4; // rbx
  const struct tagTHREADINFO **v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v6, a2);
  v4 = ShouldProcessHungWindow(a1);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = (const struct tagTHREADINFO **)*((_QWORD *)v4 + 15);
      if ( !v5 || !IsHungWindow(v5, v3) )
      {
        break;
      }
      v4 = (struct tagWND *)*((_QWORD *)v4 + 15);
    }
    _GhostOwnerWindowAndOwnees((struct tagWND **)v4);
  }
  if ( v6[0] )
  {
    --*(_DWORD *)(v7 + 28);
  }
}
