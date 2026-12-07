/*
 * XREFs of NtfsProcessRollbackListPriv
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsProcessException
 *     NtfsWriteCompensationLogRecord
 * Callees:
 *     NtfsIsRollbackStructForFcb
 *     NtfsProcessRollbackStruct
 */

void __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, char a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rdx

  v4 = *a2;
  while ( v4 != a2 )
  {
    v9 = (__int64)(v4 - 1);
    v4 = (_QWORD *)*v4;
    if ( NtfsIsRollbackStructForFcb(a1, v9, a4) )
    {
      NtfsProcessRollbackStruct(a1, v10, a3);
    }
  }
}
