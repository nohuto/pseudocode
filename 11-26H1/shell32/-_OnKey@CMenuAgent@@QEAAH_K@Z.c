/*
 * XREFs of ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x180577BD0
 * Callers:
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x1805772C0 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuAgent::_OnKey(CMenuAgent *this, __int64 a2)
{
  __int64 v4; // rdx

  if ( (GetWindowLongW(*((HWND *)this + 1), -20) & 0x400000) != 0 )
  {
    if ( a2 != 37 )
    {
      if ( a2 == 39 )
        goto LABEL_4;
      return 0LL;
    }
LABEL_12:
    if ( *((_QWORD *)this + 7) && (*((_DWORD *)this + 13) & 0x12) == 0x10 )
      return 1LL;
    v4 = 4LL;
    goto LABEL_7;
  }
  if ( a2 == 37 )
  {
LABEL_4:
    if ( *((_QWORD *)this + 7)
      && *((HMENU *)this + 7) != GetSubMenu(
                                   *(HMENU *)(*((_QWORD *)this + 3) + 272LL),
                                   *(_DWORD *)(*((_QWORD *)this + 3) + 264LL)) )
    {
      return 1LL;
    }
    v4 = 3LL;
LABEL_7:
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), v4);
    return 1LL;
  }
  if ( a2 == 39 )
    goto LABEL_12;
  return 0LL;
}
