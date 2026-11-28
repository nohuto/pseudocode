/*
 * XREFs of ?Next@CEnumExplorerCommandOverIContextMenu@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804124C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x1804129E4 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Next(
        CEnumExplorerCommandOverIContextMenu *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = CEnumExplorerCommandOverIContextMenu::_EnsureSubCommandCollection((CEnumExplorerCommandOverIContextMenu *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IExplorerCommand **, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             a2,
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3,
             a4);
  return result;
}
