/*
 * XREFs of EtwpTiFillThreadIdentity
 * Callers:
 *     EtwpTimLogMitigationForProcess
 *     EtwTiLogAllocExecVm
 *     EtwTiLogImpersonateClient
 *     EtwTiLogMapExecView
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTiLogSetContextThread
 *     EtwTiLogSuspendResumeProcess
 *     EtwTiLogSuspendResumeThread
 *     EtwTiLogSyscallUsage
 *     EtwTimLogProhibitChildProcessCreation
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     NtMapViewOfSection
 *     PsImpersonateClient
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpTiFillThreadIdentity(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  a1[1] = 4LL;
  *a1 = a2 + 1296;
  a1[2] = a2 + 1216;
  result = 2LL;
  a1[3] = 8LL;
  return result;
}
