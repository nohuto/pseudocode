/*
 * XREFs of ??$MakeAndInitialize@VCObservableItem@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803A3C20
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803A6430 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableItem@@QEAA@XZ @ 0x1803A50D4 (--0CObservableItem@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable>(_QWORD *a1)
{
  CObservableItem *v2; // rax
  CObservableItem *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CObservableItem *)operator new((DirectUI *)0x118, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CObservableItem::CObservableItem(v2);
    v4 = (**(__int64 (__fastcall ***)(CObservableItem *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    (*(void (__fastcall **)(CObservableItem *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
