/*
 * XREFs of VidSchiWaitFlushCompletion
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchFlushContext
 *     VidSchFlushHwQueue
 *     VidSchiFlushPendingFlips
 *     VidSchiFlushPendingHWSubmittedFlips
 * Callees:
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchRegisterCompletionEvent
 *     VidSchWaitForCompletionEvent
 */

_BOOL8 __fastcall VidSchiWaitFlushCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  bool v7; // zf

  VidSchRegisterCompletionEvent(a1, a2);
  v6 = *(_DWORD *)(a2 + 32);
  if ( (v6 & 0x10) != 0 )
  {
    v7 = **(_DWORD **)(a2 + 40) == 0;
  }
  else
  {
    if ( (v6 & 0x80u) == 0 )
    {
LABEL_6:
      VidSchWaitForCompletionEvent(a1, a2, a3);
      return VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(a1 + 2032), (_QWORD *)a2, 0LL);
    }
    v7 = **(_QWORD **)(a2 + 40) == 0LL;
  }
  if ( !v7 )
  {
    goto LABEL_6;
  }
  return VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(a1 + 2032), (_QWORD *)a2, 0LL);
}
