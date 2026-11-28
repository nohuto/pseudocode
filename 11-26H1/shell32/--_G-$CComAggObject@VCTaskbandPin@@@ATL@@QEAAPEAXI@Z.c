/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18042EEE0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180236DCC (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18042F1E0 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18042EE64 (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
