/*
 * XREFs of ?ShowDW@CQuickLinks@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 *     ?ShowDW@CISFBand@@UEAAJH@Z
 */

__int64 __fastcall CQuickLinks::ShowDW(CQuickLinks *this, int a2)
{
  if ( a2 )
  {
    CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 16));
  }
  return CISFBand::ShowDW(this, a2);
}
