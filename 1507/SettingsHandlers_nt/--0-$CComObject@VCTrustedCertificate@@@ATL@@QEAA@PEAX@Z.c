/*
 * XREFs of ??0?$CComObject@VCTrustedCertificate@@@ATL@@QEAA@PEAX@Z @ 0x180221634
 * Callers:
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802219E4 (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CTrustedCertificate@@QEAA@XZ @ 0x1802216A8 (--0CTrustedCertificate@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CTrustedCertificate *__fastcall ATL::CComObject<CTrustedCertificate>::CComObject<CTrustedCertificate>(
        CTrustedCertificate *a1)
{
  CTrustedCertificate::CTrustedCertificate(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CTrustedCertificate>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
