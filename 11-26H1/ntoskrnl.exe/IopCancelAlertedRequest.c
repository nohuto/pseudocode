/*
 * XREFs of IopCancelAlertedRequest
 * Callers:
 *     IopParseDevice
 *     IopSynchronousApiServiceTail
 *     IopWaitForSynchronousIo
 *     IopWaitForSynchronousIoEvent
 *     IoSetInformation
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IoCancelIrp
 *     KeDelayExecutionThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

NTSTATUS __fastcall IopCancelAlertedRequest(_DWORD *Object, PIRP Irp)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  __int64 v6; // rdx
  BOOLEAN v7; // si
  NTSTATUS result; // eax
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v5 = 1LL;
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( Object[1] )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  else
  {
    v7 = IoCancelIrp(Irp);
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    if ( v7 )
    {
      Interval.QuadPart = -100000LL;
      while ( 1 )
      {
        result = Object[1];
        if ( result )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, &Interval);
      }
    }
    else
    {
      return KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    }
  }
  return result;
}
