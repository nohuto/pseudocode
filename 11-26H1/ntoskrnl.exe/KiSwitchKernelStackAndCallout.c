/*
 * XREFs of KiSwitchKernelStackAndCallout
 * Callers:
 *     KiExpandKernelStackAndCalloutOnStackSegment
 * Callees:
 *     KxSwitchKernelStackCallout
 */

void __fastcall KiSwitchKernelStackAndCallout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  void **v5; // r8
  struct _KTHREAD *CurrentThread; // rsi
  char *v7; // r10
  void **v8; // r11
  __int64 v9; // r8
  _BYTE v10[24]; // [rsp+0h] [rbp-18h] BYREF

  v4 = a3;
  v5 = (void **)(a3 & 0xFFFFFFFFFFFFFFFCuLL);
  CurrentThread = KeGetCurrentThread();
  v7 = (char *)*v5;
  v5[4] = v10;
  v8 = v5 - 10;
  v8[5] = KiSwitchKernelStackContinue;
  v8[8] = v10;
  _disable();
  v5[3] = CurrentThread->StackLimit;
  CurrentThread->InitialStack = v5;
  __writegsqword(0x1A8u, (unsigned __int64)v5);
  CurrentThread->StackBase = v7;
  v9 = (unsigned int)KeKernelLargeStackCommit;
  if ( (v4 & 2) != 0 )
  {
    v9 = (unsigned int)KeKernelLargeStackSize;
  }
  if ( (v4 & 1) == 0 )
  {
    v9 = (unsigned int)KeKernelStackSize;
  }
  CurrentThread->StackLimit = &v7[-v9];
  KxSwitchKernelStackCallout(a1, a2, v9, a4);
}
