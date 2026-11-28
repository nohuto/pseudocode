/*
 * XREFs of ??$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEBQEAVCProperTreeHost@@@Z @ 0x1803E3E20
 * Callers:
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E4FB0 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180154E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z @ 0x1803E3F90 (--0CNullSpaceContextMenu@@QEAA@PEAVCProperTreeHost@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost * const>(
        __int64 *a1,
        struct CProperTreeHost **a2)
{
  CNullSpaceContextMenu *v4; // rax
  volatile int *v5; // rdx
  CNullSpaceContextMenu *v6; // rdi

  *a1 = 0LL;
  v4 = (CNullSpaceContextMenu *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CNullSpaceContextMenu::CNullSpaceContextMenu(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
