/*
 * XREFs of ??0CTransferConfirmationProxy@@QEAA@XZ
 * Callers:
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CTransferConfirmationProxy *__fastcall CTransferConfirmationProxy::CTransferConfirmationProxy(
        CTransferConfirmationProxy *this)
{
  CTransferConfirmationProxy *result; // rax

  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)this + 1) = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
  result = this;
  *((_DWORD *)this + 6) = 0;
  return result;
}
