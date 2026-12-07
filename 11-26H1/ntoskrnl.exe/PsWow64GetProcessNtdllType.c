/*
 * XREFs of PsWow64GetProcessNtdllType
 * Callers:
 *     DbgkSendSystemDllMessages
 *     MiApplyImageHotPatchRequest
 *     MiCheckSystemDllUnmap
 *     PsMapSystemDlls
 *     PspAllocateProcess
 *     PspPrepareSystemDllInitBlock
 *     PspSetupUserProcessAddressSpace
 *     PspWow64InitThread
 *     PsThawMultiProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall PsWow64GetProcessNtdllType(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 784);
  if ( result )
  {
    return *(unsigned int *)(result + 8);
  }
  return result;
}
