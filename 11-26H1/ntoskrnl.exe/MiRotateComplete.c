/*
 * XREFs of MiRotateComplete
 * Callers:
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiRotateComplete(unsigned __int64 *a1)
{
  _KPROCESS *Process; // rdx
  __int64 p_Blink; // rsi
  unsigned __int64 *v4; // rbx
  KIRQL v5; // dl
  unsigned __int64 *i; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v4 = &Process[1].ActiveGroupsMask.Masks[1];
  v5 = MiLockWorkingSetExclusive((__int64)&Process[2].ReadyListHead.Blink);
  for ( i = (unsigned __int64 *)*v4; i != a1; i = (unsigned __int64 *)*i )
  {
    v4 = i;
  }
  *v4 = *i;
  MiUnlockWorkingSetExclusive(p_Blink, v5);
}
