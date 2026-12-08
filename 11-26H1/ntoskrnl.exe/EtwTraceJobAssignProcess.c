/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobAssignProcess(_EJOB *a1, __int64 a2, int a3)
{
  int v3; // r9d
  _GUID ContainerId; // xmm0
  _QWORD v5[2]; // [rsp+30h] [rbp-40h] BYREF
  _GUID v6; // [rsp+40h] [rbp-30h] BYREF
  unsigned int JobId; // [rsp+50h] [rbp-20h]
  int v8; // [rsp+54h] [rbp-1Ch]
  int v9; // [rsp+58h] [rbp-18h]

  v6 = (_GUID)0LL;
  v3 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 464);
  }
  if ( a1 )
  {
    ContainerId = a1->ContainerId;
    JobId = a1->JobId;
    v6 = ContainerId;
  }
  else
  {
    JobId = 0;
  }
  v8 = v3;
  v9 = a3;
  v5[0] = &v6;
  v5[1] = 28LL;
  EtwTraceKernelEvent((__int64)v5, 1u, 0x80000u, 1827, 0x601904u);
}
