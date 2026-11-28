/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x18042DEC0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18017A6FC (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18042E2E0 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18042DE6C (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x80);
  return a1;
}
