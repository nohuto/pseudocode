/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnDoDefaultAccessibilityAction(CScopeDialog *this, struct IShellItem *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             a2,
             1LL,
             1LL);
  if ( (int)result >= 0 )
    return CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this - 24), a2);
  return result;
}
