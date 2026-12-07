/*
 * XREFs of ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CalcWakeMask
 *     HMValidateHandleNoSecure
 *     LogInputQueueWakeTransfer
 *     SetWakeBit
 */

void __fastcall WakeSomeoneAfterUnlockingOrUndeferring(struct tagQMSG *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r11d
  __int64 *v7; // rbx
  struct tagTHREADINFO *v8; // rax

  v1 = *((_QWORD *)a1 + 13);
  if ( v1 )
  {
    v3 = (*((_DWORD *)a1 + 24) != 0 ? -73 : -8265) & (unsigned int)CalcWakeMask(
                                                                     *((_DWORD *)a1 + 6),
                                                                     *((_DWORD *)a1 + 6),
                                                                     0);
    if ( v6 != 786 )
    {
      LODWORD(v3) = v3 & 0xFFFFFF7F;
    }
    if ( ((unsigned int)v3 & *(_DWORD *)(*(_QWORD *)(v1 + 480) + 4LL)) != (_DWORD)v3 )
    {
      SetWakeBit(v1, v3, v4, v5);
      v7 = (__int64 *)HMValidateHandleNoSecure(*((_QWORD *)a1 + 2), 1);
      v8 = PtiCurrent();
      LogInputQueueWakeTransfer((__int64)v8, v1, v7);
    }
  }
}
