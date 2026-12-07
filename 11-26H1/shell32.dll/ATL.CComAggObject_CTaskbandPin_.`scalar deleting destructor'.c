/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
