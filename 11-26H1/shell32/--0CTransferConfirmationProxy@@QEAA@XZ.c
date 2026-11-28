/*
 * XREFs of ??0CTransferConfirmationProxy@@QEAA@XZ @ 0x180425B8C
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804263B0 (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804CFB00 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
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
