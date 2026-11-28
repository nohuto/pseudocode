/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1401F9290
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400DFF44 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsIsRollbackStructForFcb @ 0x1400216C0 (NtfsIsRollbackStructForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 */

void __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx

  v4 = *a2;
  while ( v4 != a2 )
  {
    v9 = (__int64)(v4 - 1);
    v4 = (_QWORD *)*v4;
    if ( NtfsIsRollbackStructForFcb(a1, v9, a4) )
      NtfsProcessRollbackStruct(a1, v10, a3);
  }
}
