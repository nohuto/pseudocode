/*
 * XREFs of IoCancelThreadIo
 * Callers:
 *     PspExitThread
 * Callees:
 *     IoCancelIrp
 *     IopDisassociateThreadIrp
 *     KeDelayExecutionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

struct _KTHREAD *__fastcall IoCancelThreadIo(LARGE_INTEGER a1, __int64 a2)
{
  struct _KTHREAD *result; // rax
  unsigned int *p_SystemCallNumber; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned int *i; // rbx
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  unsigned __int8 v8; // bl
  bool j; // zf
  unsigned int v10; // eax
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  Interval = a1;
  result = KeGetCurrentThread();
  p_SystemCallNumber = &result[1].SystemCallNumber;
  if ( *(unsigned int **)p_SystemCallNumber != p_SystemCallNumber )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    for ( i = *(unsigned int **)p_SystemCallNumber; p_SystemCallNumber != i; i = *(unsigned int **)i )
    {
      IoCancelIrp((PIRP)(i - 8));
    }
    v6 = 100 * IopIrpCompletionTimeoutInSeconds;
    v7 = 0;
    Interval.QuadPart = -100000LL;
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(CurrentIrql);
    v8 = KeGetCurrentIrql();
    if ( v8 != 1 )
    {
      __writecr8(1uLL);
    }
    for ( j = KiIrqlFlags == 0; ; j = KiIrqlFlags == 0 )
    {
      if ( !j )
      {
        LOBYTE(a2) = 1;
        KiRaiseIrqlProcessIrqlFlags(v8, a2);
      }
      if ( *(unsigned int **)p_SystemCallNumber == p_SystemCallNumber )
      {
        break;
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = v8;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v8);
      KeDelayExecutionThread(0, 0, &Interval);
      v10 = v7++;
      if ( v10 > v6 )
      {
        IopDisassociateThreadIrp();
      }
      v8 = KeGetCurrentIrql();
      if ( v8 != 1 )
      {
        __writecr8(1uLL);
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v8;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    result = (struct _KTHREAD *)v8;
    __writecr8(v8);
  }
  return result;
}
