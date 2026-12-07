/*
 * XREFs of MmRemoveExecuteGrants
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void MmRemoveExecuteGrants()
{
  _KPROCESS *Process; // rbx
  __int64 v1; // rdx
  _DWORD v2[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v3; // [rsp+29h] [rbp-BFh]
  _KPROCESS *v4; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v5; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v6)(__int64, unsigned __int64); // [rsp+C8h] [rbp-20h]
  __int64 (__fastcall *v7)(__int64); // [rsp+D0h] [rbp-18h]

  memset_0(v2, 0, 0xC0uLL);
  Process = KeGetCurrentThread()->ApcState.Process;
  v6 = MiRevokeExecutePte;
  Process = (_KPROCESS *)((char *)Process + 1024);
  v2[0] = 32774;
  v7 = MiRevokeExecuteTail;
  v4 = Process;
  v5 = 0xFFFF7FFFFFFFFFFFuLL;
  v3 = MiLockWorkingSetShared((__int64)Process);
  MiWalkPageTables((__int64)v2);
  LOBYTE(v1) = v3;
  MiUnlockWorkingSetShared((__int64)Process, v1);
}
