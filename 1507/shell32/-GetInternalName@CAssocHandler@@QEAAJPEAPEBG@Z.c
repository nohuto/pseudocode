/*
 * XREFs of ?GetInternalName@CAssocHandler@@QEAAJPEAPEBG@Z @ 0x180003230
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x18000350C (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 */

int __fastcall CAssocHandler::GetInternalName(CAssocHandler *this, const unsigned __int16 **a2)
{
  int result; // eax

  *a2 = 0LL;
  result = CAssocHandler::_EnsureAppPath(this);
  if ( result >= 0 )
    *a2 = (const unsigned __int16 *)*((_QWORD *)this + 27);
  return result;
}
