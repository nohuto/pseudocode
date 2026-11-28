/*
 * XREFs of ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x180553444
 * Callers:
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180552C80 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuAgent::_OnKey(CMenuAgent *this, __int64 a2)
{
  if ( (GetWindowLongW(*((HWND *)this + 1), -20) & 0x400000) != 0 )
  {
    if ( a2 == 37 )
    {
      a2 = 39LL;
    }
    else if ( a2 == 39 )
    {
LABEL_4:
      if ( !*((_QWORD *)this + 7)
        || *((HMENU *)this + 7) == GetSubMenu(
                                     *(HMENU *)(*((_QWORD *)this + 3) + 272LL),
                                     *(_DWORD *)(*((_QWORD *)this + 3) + 264LL)) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), 3LL);
      }
      return 1LL;
    }
  }
  if ( a2 == 37 )
    goto LABEL_4;
  if ( a2 == 39 )
  {
    if ( !*((_QWORD *)this + 7) || (*((_DWORD *)this + 13) & 0x12) != 0x10 )
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), 4LL);
    return 1LL;
  }
  return 0LL;
}
