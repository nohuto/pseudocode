/*
 * XREFs of PsQuerySystemDllInfo
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 *     DbgkCreateThread
 *     DbgkSendSystemDllMessages
 *     ExpSystemErrorHandler2
 *     MiCheckSystemDllUnmap
 *     MmInitSystemDll
 *     PspInitializeSystemDlls
 *     PspWow64PickBestNtdll
 *     PsWow64IsMachineSupported
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall PsQuerySystemDllInfo(int a1)
{
  _UNKNOWN **result; // rax

  result = PspSystemDlls[a1];
  if ( result )
  {
    return (_UNKNOWN **)((unsigned __int64)(result + 1) & -(__int64)(result[4] != 0LL));
  }
  return result;
}
