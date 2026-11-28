/*
 * XREFs of ??$Make@VCHomeFilter@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHomeFilter@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1800B7AEC
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18009B860 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemCellAssignor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B7B50 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemCellAssignor@@VNil@Details@WRL@Microsoft@@@Detail.c)
 *     ??0CHomeFilter@@QEAA@PEAUIShellItem@@@Z @ 0x1800B7CD8 (--0CHomeFilter@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CHomeFilter **__fastcall Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(
        CHomeFilter **a1,
        struct IShellItem **a2)
{
  CHomeFilter *v4; // rax
  CHomeFilter *v5; // rdi

  *a1 = 0LL;
  v4 = (CHomeFilter *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CHomeFilter::CHomeFilter(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemCellAssignor,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
