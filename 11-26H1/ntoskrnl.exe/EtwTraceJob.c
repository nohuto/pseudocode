/*
 * XREFs of EtwTraceJob
 * Callers:
 *     NtCreateJobObject
 *     NtOpenJobObject
 *     NtTerminateJobObject
 *     PspTerminateAllProcessesInJobHierarchy
 * Callees:
 *     __security_check_cookie
 *     EtwpPsProvTraceJob
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJob(__int64 a1, int a2, int a3, unsigned __int16 a4)
{
  __int128 v5; // xmm0
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+44h] [rbp-2Ch]
  int v10; // [rsp+48h] [rbp-28h]
  _QWORD v11[2]; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0uLL;
  if ( a1 )
  {
    v5 = *(_OWORD *)(a1 + 1472);
    v8 = *(_DWORD *)(a1 + 1468);
    v7 = v5;
  }
  else
  {
    v8 = 0;
  }
  v9 = a2;
  v11[0] = &v7;
  v10 = a3;
  v11[1] = 28LL;
  if ( a1 && EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x80000) != 0 )
  {
    EtwpPsProvTraceJob(a1, a3, a4);
  }
  return EtwTraceKernelEvent((unsigned int)v11, 1, 0x80000, a4, 6297860);
}
