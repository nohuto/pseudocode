/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1C0092460
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsProcessRollbackStruct @ 0x1C00D1FC8 (NtfsProcessRollbackStruct.c)
 */

__int64 __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, unsigned int a3)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  __int64 result; // rax

  v5 = *a2;
  if ( v5 != a2 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      result = NtfsProcessRollbackStruct(a1, v5 - 1, a3);
      v5 = v6;
    }
    while ( v6 != a2 );
  }
  return result;
}
