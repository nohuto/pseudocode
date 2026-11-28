/*
 * XREFs of ??$MakeAndInitialize@VCWebBrowserUtils@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D03F4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D04F0 (-CreateInstance@-$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWebBrowserUtils@@QEAA@XZ @ 0x1803D0480 (--0CWebBrowserUtils@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CWebBrowserUtils,IUnknown>(_QWORD *a1)
{
  CWebBrowserUtils *v2; // rax
  CWebBrowserUtils *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CWebBrowserUtils *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CWebBrowserUtils::CWebBrowserUtils(v2);
    v4 = (**(__int64 (__fastcall ***)(CWebBrowserUtils *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
