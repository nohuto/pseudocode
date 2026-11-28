/*
 * XREFs of ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x180536000
 * Callers:
 *     <none>
 * Callees:
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805362E8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 */

int __fastcall CQuickLinks::ShowDW(CQuickLinks *this, int a2)
{
  if ( a2 )
    CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 16));
  return CISFBand::ShowDW(this, a2);
}
