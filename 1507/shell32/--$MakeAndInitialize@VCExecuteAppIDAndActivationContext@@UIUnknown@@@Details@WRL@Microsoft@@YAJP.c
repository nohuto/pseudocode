/*
 * XREFs of ??$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BC0B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BC230 (-CreateInstance@-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExecuteAppIDAndActivationContext@@QEAA@XZ @ 0x1803BC140 (--0CExecuteAppIDAndActivationContext@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteAppIDAndActivationContext,IUnknown>(_QWORD *a1)
{
  CExecuteAppIDAndActivationContext *v2; // rax
  CExecuteAppIDAndActivationContext *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CExecuteAppIDAndActivationContext *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CExecuteAppIDAndActivationContext::CExecuteAppIDAndActivationContext(v2);
    v4 = (**(__int64 (__fastcall ***)(CExecuteAppIDAndActivationContext *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CExecuteAppIDAndActivationContext *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
