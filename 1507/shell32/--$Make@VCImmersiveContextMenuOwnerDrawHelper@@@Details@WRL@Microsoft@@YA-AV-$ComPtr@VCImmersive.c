/*
 * XREFs of ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x1800BC450
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009C114 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0CImmersiveContextMenuOwnerDrawHelper@@QEAA@XZ @ 0x1800BC4BC (--0CImmersiveContextMenuOwnerDrawHelper@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CImmersiveContextMenuOwnerDrawHelper **__fastcall Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper>(
        CImmersiveContextMenuOwnerDrawHelper **a1)
{
  CImmersiveContextMenuOwnerDrawHelper *v2; // rax
  CImmersiveContextMenuOwnerDrawHelper *v3; // rbp

  *a1 = 0LL;
  v2 = (CImmersiveContextMenuOwnerDrawHelper *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveContextMenuOwnerDrawHelper::CImmersiveContextMenuOwnerDrawHelper(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CImmersiveContextMenuOwnerDrawHelper *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
