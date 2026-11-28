/*
 * XREFs of ??$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFakeStreamForReadProbe@@@12@XZ @ 0x18043A254
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFakeStreamForReadProbe@@QEAA@XZ @ 0x18043A2D0 (--0CFakeStreamForReadProbe@@QEAA@XZ.c)
 */

CFakeStreamForReadProbe **__fastcall Microsoft::WRL::Details::Make<CFakeStreamForReadProbe>(
        CFakeStreamForReadProbe **a1)
{
  CFakeStreamForReadProbe *v2; // rax
  CFakeStreamForReadProbe *Probe; // rbp

  *a1 = 0LL;
  v2 = (CFakeStreamForReadProbe *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    Probe = CFakeStreamForReadProbe::CFakeStreamForReadProbe(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CFakeStreamForReadProbe *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Probe;
  }
  return a1;
}
