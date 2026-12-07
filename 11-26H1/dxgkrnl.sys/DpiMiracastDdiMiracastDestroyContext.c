/*
 * XREFs of DpiMiracastDdiMiracastDestroyContext
 * Callers:
 *     DpiMiracastTearDownAssociation
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 */

NTSTATUS __fastcall DpiMiracastDdiMiracastDestroyContext(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateK0pp_EtwWriteTransfer(a1, &EventEnterDxgkDdiMiracastDestroyContext, a3, *(_QWORD *)(a1 + 48), a2);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 3344))(*(_QWORD *)(a1 + 48), a2);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    return McTemplateK0pp_EtwWriteTransfer(v6, &EventLeaveDxgkDdiMiracastDestroyContext, v7, *(_QWORD *)(a1 + 48), a2);
  }
  return result;
}
