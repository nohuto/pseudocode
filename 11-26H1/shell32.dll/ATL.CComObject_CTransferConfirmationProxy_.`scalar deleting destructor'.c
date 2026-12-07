/*
 * XREFs of ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_DWORD *__fastcall ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[4] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
  _InterlockedDecrement(&dword_1807260C8);
  *(_QWORD *)a1 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
  *((_QWORD *)a1 + 1) = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
  operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
