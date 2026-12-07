/*
 * XREFs of MiThreadFaultClusterAgingThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetActualBasePriorityThread
 *     KeWaitForMultipleObjects
 *     MiWalkAllWorkingSets
 */

NTSTATUS __fastcall MiThreadFaultClusterAgingThread(__int64 a1)
{
  NTSTATUS result; // eax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+50h] [rbp-28h] BYREF

  memset(v4, 0, sizeof(v4));
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 12);
  Object[0] = (PVOID)(a1 + 88);
  Object[1] = (PVOID)(a1 + 160);
  while ( 1 )
  {
    result = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( !result )
    {
      break;
    }
    if ( result == STATUS_WAIT_1 )
    {
      *(_QWORD *)&v4[0] = 0x900000002LL;
      memset((char *)v4 + 12, 0, 20);
      DWORD2(v4[0]) = 16;
      MiWalkAllWorkingSets(a1, v4);
    }
  }
  return result;
}
