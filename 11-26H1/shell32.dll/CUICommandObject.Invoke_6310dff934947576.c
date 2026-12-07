/*
 * XREFs of ?Invoke@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CUICommandObject@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::Invoke(CUICommandObject *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, struct IBindCtx *))(*((_QWORD *)this - 2)
                                                                                                + 96LL))(
           (char *)this - 16,
           *((_QWORD *)this - 1),
           a2,
           a3);
}
