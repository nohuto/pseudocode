/*
 * XREFs of ?get_Handler@CBaseCommandHandler@@UEAAJPEAPEAUIPopupCommandHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseCommandHandler::get_Handler(
        __int64 (__fastcall ***this)(char *, GUID *, struct IPopupCommandHandler **),
        struct IPopupCommandHandler **a2)
{
  return (**(this - 1))((char *)this - 8, &GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc, a2);
}
