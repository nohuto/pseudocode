/*
 * XREFs of ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DEE4
 * Callers:
 *     SaveTopViewSettings @ 0x18029F820 (SaveTopViewSettings.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LogicalViewModeFromViewMode @ 0x18014F2A0 (LogicalViewModeFromViewMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall SaveChanges_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-14h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, int *, unsigned int *))a1->lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v5,
         &v6) >= 0 )
  {
    v4 = (unsigned int)LogicalViewModeFromViewMode(v5);
    (*(void (__fastcall **)(struct ITopViewDescription *, __int64))(v3 + 224))(a2, v4);
    (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v6);
  }
}
