/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18003F580 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18003FFA0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800427C0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180043E38 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801C9F74 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x18003F670 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // r9
  unsigned int IsGrouped; // ebx
  struct IResultShape *v3; // rcx
  int v4; // eax
  struct IResultShape *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 112);
  IsGrouped = 0;
  v3 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
           v1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v6);
    v3 = v6;
    if ( v4 >= 0 )
    {
      IsGrouped = IResultShape_IsGrouped(v6);
      v3 = v6;
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v3 + 16LL))(v3);
  return IsGrouped;
}
