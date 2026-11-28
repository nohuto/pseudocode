/*
 * XREFs of ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180425C5C
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804263B0 (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU.c)
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1804267E0 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804CFB00 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
