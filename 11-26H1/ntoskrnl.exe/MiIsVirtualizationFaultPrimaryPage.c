/*
 * XREFs of MiIsVirtualizationFaultPrimaryPage
 * Callers:
 *     MiAllowReadInProgress
 *     MiCheckAndSkipVirtualizationFaultIo
 *     MiCompleteSecureProcessFault
 * Callees:
 *     MiGetVirtualFaultPageInfo
 */

_BOOL8 __fastcall MiIsVirtualizationFaultPrimaryPage(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(a1 + 56) & 0x80u) != 0
      && MiGetVirtualFaultPageInfo(a1, a2 & 0xFFFFFFFFFFFFF000uLL, 2) == *(_QWORD *)(a1 + 40);
}
