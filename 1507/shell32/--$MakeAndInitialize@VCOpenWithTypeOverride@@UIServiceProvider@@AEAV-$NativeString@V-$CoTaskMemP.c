/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x180236E6C
 * Callers:
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023CE60 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x180236FB0 (--0COpenWithTypeOverride@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18023A548 (-RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IUnknown **a3)
{
  COpenWithTypeOverride *v5; // rbx
  COpenWithTypeOverride *v7; // rax
  int v8; // esi

  *a1 = 0LL;
  v5 = 0LL;
  v7 = (COpenWithTypeOverride *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v5 = COpenWithTypeOverride::COpenWithTypeOverride(v7);
    v8 = COpenWithTypeOverride::RuntimeClassInitialize(v5, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(COpenWithTypeOverride *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(COpenWithTypeOverride *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
