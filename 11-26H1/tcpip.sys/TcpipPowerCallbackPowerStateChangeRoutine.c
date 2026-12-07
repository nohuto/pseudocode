/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerPowerStateChangeHandler
 *     McTemplateK0qqqqx_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 *     TcpTimerPowerStateChangeHandler
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  int v3; // edi
  __int64 v4; // rdx
  KIRQL v5; // al
  unsigned int LockArray_high; // ebp
  KIRQL v7; // bl
  unsigned __int64 MicrosecondCount; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      if ( (_DWORD)Argument2 )
      {
        TcpipPowerEnteredLowPowerState = 0;
      }
      else
      {
        TcpipPowerEnteredLowPowerStateSystemTickCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        TcpipPowerEnteredLowPowerState = 1;
      }
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      if ( (unk_140236823 & 0x10) != 0 )
      {
        v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        McTemplateK0qqqqx_EtwWriteTransfer(
          *(__int64 *)&SharedUserData.InterruptTime.LowPart,
          v4,
          (v4 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v4) >> 1)) >> 8,
          0,
          (char)Argument2,
          HIDWORD(KeGetPcr()[1].LockArray),
          (unsigned __int16)(v4 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v4) >> 1)) >> 8,
          SharedUserData.InterruptTime.LowPart);
      }
      IppTimerPowerStateChangeHandler(v3);
      if ( (unk_140236823 & 0x10) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v7 = v5;
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 1);
        KeLowerIrql(v7);
        if ( (unk_140236823 & 0x10) != 0 )
        {
          McTemplateK0qqqqx_EtwWriteTransfer(
            v9,
            (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            v10,
            1,
            v3,
            LockArray_high,
            MicrosecondCount / 0x3E8,
            SharedUserData.InterruptTime.LowPart);
        }
      }
      TcpTimerPowerStateChangeHandler(v3);
    }
  }
}
