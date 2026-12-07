/*
 * XREFs of ?ContextMenu@CSwitchItemElement@@MEAAXAEBVContextMenuArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu@CMultitaskingViewElementBase@@UEAAXAEBVContextMenuArgs@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSwitchItemElement::ContextMenu(CSwitchItemElement *this, const struct ContextMenuArgs *a2)
{
  if ( *((_BYTE *)a2 + 8) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 76) + 256LL))(*((_QWORD *)this + 76));
  }
  else
  {
    CMultitaskingViewElementBase::ContextMenu(this, a2);
  }
}
