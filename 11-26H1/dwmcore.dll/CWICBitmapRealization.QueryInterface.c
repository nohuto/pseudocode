/*
 * XREFs of ?QueryInterface@CWICBitmapRealization@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CWICBitmapRealization::QueryInterface(__int64 a1, _QWORD *a2, volatile signed __int32 **a3)
{
  return CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::QueryInterface((volatile signed __int32 *)(a1 - 88), a2, a3);
}
