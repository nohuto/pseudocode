/*
 * XREFs of ?SetDropAnchor@CDefView@@UEAAXH@Z @ 0x180344420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::SetDropAnchor(CDefView *this, char a2)
{
  *((_DWORD *)this + 102) ^= ((unsigned __int8)*((_DWORD *)this + 102) ^ (unsigned __int8)(2 * a2)) & 2;
}
