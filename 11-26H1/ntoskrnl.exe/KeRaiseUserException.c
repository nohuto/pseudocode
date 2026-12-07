/*
 * XREFs of KeRaiseUserException
 * Callers:
 *     ExHandleLogBadReference
 *     NtClose
 *     ObCloseHandle
 *     ObCloseHandleTableEntry2
 *     ObpCloseHandle
 *     PspInsertThread
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 *     RtlWriteULongToUser
 */

__int64 __fastcall KeRaiseUserException(unsigned int a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v5; // cl
  __int64 TrapFrame; // rsi

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    v5 = KeGetCurrentIrql();
    if ( v5 != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 1;
      KiRaiseIrqlProcessIrqlFlags(v5, a2);
    }
  }
  TrapFrame = (__int64)CurrentThread->TrapFrame;
  if ( TrapFrame )
  {
    if ( (*(_BYTE *)(TrapFrame + 368) & 1) != 0 )
    {
      RtlWriteULongToUser((_DWORD *)CurrentThread->Teb + 176, a1);
      *(_WORD *)(TrapFrame + 368) = 51;
      *(_QWORD *)(TrapFrame + 360) = qword_140FC25A0;
      if ( *(_BYTE *)(TrapFrame + 43) != 2 )
      {
        KiSetupForInstrumentationReturn(TrapFrame);
      }
    }
  }
  if ( !CurrentIrql )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 0;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(0LL);
  }
  return a1;
}
