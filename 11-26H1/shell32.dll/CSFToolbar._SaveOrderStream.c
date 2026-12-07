/*
 * XREFs of ?_SaveOrderStream@CSFToolbar@@MEAAJXZ
 * Callers:
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 * Callees:
 *     SHSendChangeMenuNotify
 */

__int64 __fastcall CSFToolbar::_SaveOrderStream(CSFToolbar *this, __int64 a2, __int64 a3)
{
  if ( (*((_DWORD *)this + 92) & 0x100000) == 0 )
  {
    return 1LL;
  }
  SHSendChangeMenuNotify((__int64)this, 2, a3, *((const void **)this + 26));
  *((_DWORD *)this + 92) &= ~0x100000u;
  return 0LL;
}
