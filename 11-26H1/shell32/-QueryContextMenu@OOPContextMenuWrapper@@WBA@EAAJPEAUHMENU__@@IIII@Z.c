/*
 * XREFs of ?QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z @ 0x1802E0D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OOPContextMenuWrapper::QueryContextMenu(
        __int64 a1,
        HMENU a2,
        unsigned int a3,
        UINT a4,
        UINT a5,
        unsigned int a6)
{
  return OOPContextMenuWrapper::QueryContextMenu((OOPContextMenuWrapper *)(a1 - 16), a2, a3, a4, a5, a6);
}
