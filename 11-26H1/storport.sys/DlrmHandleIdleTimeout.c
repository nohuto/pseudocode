/*
 * XREFs of DlrmHandleIdleTimeout
 * Callers:
 *     StorAdapterDlrmSystemThread
 * Callees:
 *     DlrmHandleScaleAction
 *     DlrmUpdateLinkInformation
 */

void __fastcall DlrmHandleIdleTimeout(__int64 a1)
{
  ULONGLONG v2; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0xB) == 1 )
    {
      v2 = *(_QWORD *)(a1 + 304);
      if ( v2 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        if ( UnbiasedInterruptTime >= v2 && UnbiasedInterruptTime - v2 >= g_DlrmIdleDetectionTimeout100ns )
        {
          _interlockedbittestandset((volatile signed __int32 *)(a1 + 12), 3u);
          DlrmHandleScaleAction(a1, 2u);
          DlrmUpdateLinkInformation(a1);
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
          *(_QWORD *)(a1 + 288) = KeQueryUnbiasedInterruptTime();
        }
      }
    }
  }
}
