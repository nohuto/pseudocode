/*
 * XREFs of KiRaiseException
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiDispatchException
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 *     KyRaiseException
 *     memset_0
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

int __fastcall KiRaiseException(unsigned int *Source, __int64 a2, volatile void *a3, __int64 a4, char a5)
{
  char PreviousMode; // r14
  unsigned int ULongFromUser; // eax
  unsigned int v11; // esi
  int result; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 CurrentIrql; // bl
  _BYTE Destination[24]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-D0h]

  memset_0(Destination, 0, 0x98uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(Source + 6);
    v11 = ULongFromUser;
    if ( ULongFromUser > 0xF )
    {
      return -1073741811;
    }
    RtlCopyFromUser(Destination, Source, 8 * ULongFromUser + 32);
    Source = (unsigned int *)Destination;
    v16 = v11;
  }
  result = KyRaiseException((__int64)Source, a2, (__int64)a3, a4);
  if ( result >= 0 )
  {
    *Source &= ~0x10000000u;
    KiDispatchException((int *)Source, a3, a4, PreviousMode, a5);
    if ( PreviousMode )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (CurrentThread->Header.Reserved1 & 2) != 0
        && *(void **)(a4 + 360) != CurrentThread->Process->InstrumentationCallback )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
        }
        KiSetupForInstrumentationReturn(a4);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    return 0;
  }
  return result;
}
