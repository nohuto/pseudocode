/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine @ 0x1401249F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTimerPowerStateChangeHandler @ 0x140124B5C (TcpTimerPowerStateChangeHandler.c)
 *     IppTimerPowerStateChangeHandler @ 0x140124C18 (IppTimerPowerStateChangeHandler.c)
 *     McTemplateK0qqqqx_EtwWriteTransfer @ 0x1401623C4 (McTemplateK0qqqqx_EtwWriteTransfer.c)
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  KIRQL v5; // al
  unsigned int LockArray_high; // ebp
  KIRQL v7; // bl
  unsigned __int64 MicrosecondCount; // rsi
  int v9; // ecx
  int v10; // r8d

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (unsigned int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      if ( (_DWORD)Argument2 )
      {
        TcpipPowerEnteredLowPowerState = 0;
      }
      else
      {
        TcpipPowerEnteredLowPowerStateSystemTickCount = MEMORY[0xFFFFF78000000008];
        TcpipPowerEnteredLowPowerState = 1;
      }
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      if ( (byte_140236823 & 0x10) != 0 )
      {
        v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        McTemplateK0qqqqx_EtwWriteTransfer(
          MEMORY[0xFFFFF78000000008],
          v4,
          (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8,
          0,
          (char)Argument2,
          HIDWORD(KeGetPcr()[1].LockArray),
          (unsigned __int16)(v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8,
          MEMORY[0xFFFFF78000000008]);
      }
      IppTimerPowerStateChangeHandler(v3);
      if ( (byte_140236823 & 0x10) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v7 = v5;
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 1);
        KeLowerIrql(v7);
        if ( (byte_140236823 & 0x10) != 0 )
          McTemplateK0qqqqx_EtwWriteTransfer(
            v9,
            (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            v10,
            1,
            v3,
            LockArray_high,
            MicrosecondCount / 0x3E8,
            MEMORY[0xFFFFF78000000008]);
      }
      TcpTimerPowerStateChangeHandler(v3);
    }
  }
}
