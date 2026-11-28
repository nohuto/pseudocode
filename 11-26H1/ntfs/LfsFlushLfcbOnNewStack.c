/*
 * XREFs of LfsFlushLfcbOnNewStack @ 0x14002B240
 * Callers:
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushToLsnPriv @ 0x1401BB3E0 (LfsFlushToLsnPriv.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LfsFlushLfcbOnNewStack(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rcx
  NTSTATUS result; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  NTSTATUS Status; // [rsp+40h] [rbp-18h]
  char v8; // [rsp+44h] [rbp-14h]
  char v9; // [rsp+45h] [rbp-13h]
  __int16 v10; // [rsp+46h] [rbp-12h]

  Parameter[0] = a1;
  v4 = *(unsigned int *)(a1 + 600);
  Status = 0;
  v10 = 0;
  Parameter[1] = a2;
  v8 = a3;
  v9 = a4;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)LfsFlushLfcbCallout,
             Parameter,
             0x4000uLL,
             0,
             *((PVOID *)LfsFlushReserveStacks + v4));
  if ( (_BYTE)v10 )
    ExRaiseStatus(Status);
  return result;
}
