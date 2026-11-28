/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800814D0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180085118 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1802782F0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18027F048 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802843F8 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1802859D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x180285A88 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800B55B0 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // rsi
  unsigned int IsGrouped; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 104);
  IsGrouped = 0;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1
    && (*(int (__fastcall **)(__int64, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         SecuritySet) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(*(struct IResultShape **)SecuritySet);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return IsGrouped;
}
