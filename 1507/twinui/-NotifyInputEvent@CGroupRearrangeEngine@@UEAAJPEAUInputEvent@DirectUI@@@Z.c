/*
 * XREFs of ?NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F4B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 *     ?_MoveGroup@CGroupRearrangeEngine@@AEAAJW4GROUP_MOVE_DIRECTION@1@@Z @ 0x1802F5D0C (-_MoveGroup@CGroupRearrangeEngine@@AEAAJW4GROUP_MOVE_DIRECTION@1@@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall CGroupRearrangeEngine::NotifyInputEvent(
        CGroupRearrangeEngine *this,
        struct DirectUI::InputEvent *a2)
{
  int v2; // r14d
  __int64 v5; // rax
  CGridGroup *v6; // rax

  v2 = 0;
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL )
  {
    if ( !*((_QWORD *)this + 7) || *((_DWORD *)a2 + 5) || (unsigned __int16)(*((_WORD *)a2 + 16) - 33) > 7u )
    {
      if ( !LauncherPolicy::IsLauncherCustomizationDisabled(this)
        && *((_DWORD *)a2 + 5) == 3
        && (unsigned __int16)(*((_WORD *)a2 + 16) - 37) <= 3u
        && (*((_BYTE *)a2 + 24) & 0xC) != 0
        && (*((_BYTE *)a2 + 24) & 0x30) != 0 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3))
          && (unsigned __int16)(*((_WORD *)a2 + 16) - 39) <= 1u
          || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3))
          && (*((_WORD *)a2 + 16) == 37 || *((_WORD *)a2 + 16) == 40) )
        {
          v2 = 1;
        }
        v2 = CGroupRearrangeEngine::_MoveGroup(this, (unsigned int)v2);
        if ( v2 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 136LL))(*((_QWORD *)this + 3));
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
          v6 = (CGridGroup *)element_cast<CGridGroup>(v5);
          if ( v6 )
            CGridGroup::_SetFocusRectVisibility(v6, 1);
          *((_BYTE *)a2 + 8) = 1;
        }
      }
    }
    else
    {
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  return (unsigned int)v2;
}
