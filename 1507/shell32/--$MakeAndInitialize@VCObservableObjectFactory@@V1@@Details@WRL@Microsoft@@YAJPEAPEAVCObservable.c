/*
 * XREFs of ??$MakeAndInitialize@VCObservableObjectFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x1803A4154
 * Callers:
 *     ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803A3390 (--$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreator.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableObjectFactory@@QEAA@XZ @ 0x1803A5508 (--0CObservableObjectFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory>(
        CObservableObjectFactory **a1)
{
  unsigned int v1; // edi
  CObservableObjectFactory *v3; // rax
  CObservableObjectFactory *v4; // rax
  CObservableObjectFactory *v5; // rsi

  v1 = 0;
  *a1 = 0LL;
  v3 = (CObservableObjectFactory *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CObservableObjectFactory::CObservableObjectFactory(v3);
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(CObservableObjectFactory *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
