/*
 * XREFs of ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301AF0
 * Callers:
 *     ?get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x18030B670 (-get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x180306594 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x18030AAE8 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::GetState(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v7; // ebx

  *a4 = 1;
  if ( *((_DWORD *)this + 5) != 2 )
    return (unsigned int)_CanPlay(*((_QWORD *)this - 3), a2, a3, a4, 14);
  v7 = 0;
  if ( _SelectionContainsItems(a2, 0LL) )
    return (unsigned int)_CanPlay(*((_QWORD *)this - 3), a2, a3, a4, 14);
  return v7;
}
