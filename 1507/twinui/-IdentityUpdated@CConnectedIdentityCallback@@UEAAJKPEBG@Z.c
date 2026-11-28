/*
 * XREFs of ?IdentityUpdated@CConnectedIdentityCallback@@UEAAJKPEBG@Z @ 0x180306A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedIdentityCallback::IdentityUpdated(
        CSystemTileElement **this,
        int a2,
        const unsigned __int16 *a3)
{
  if ( a2 == *((_DWORD *)this + 5) )
    CSystemTileElement::GetUserNamesAsync(this[4], 0);
  return 0LL;
}
