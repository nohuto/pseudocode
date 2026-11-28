/*
 * XREFs of ?ContextMenu@CMultitaskingViewElementBase@@UEAAXAEBVContextMenuArgs@@@Z @ 0x180393360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::ContextMenu(
        CMultitaskingViewElementBase *this,
        const struct ContextMenuArgs *a2)
{
  __int64 v2; // r14

  if ( *(_DWORD *)a2 == -1 )
    v2 = *((_QWORD *)this + 20);
  else
    v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const struct ContextMenuArgs *))(*(_QWORD *)v2 + 256LL))(v2, a2);
  else
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, const struct ContextMenuArgs *))(*(_QWORD *)this + 592LL))(
      this,
      a2);
}
