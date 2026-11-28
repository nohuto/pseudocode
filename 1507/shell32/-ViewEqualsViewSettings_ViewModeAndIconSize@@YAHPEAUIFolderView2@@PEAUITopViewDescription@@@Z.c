/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029EA4C
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029E5A0 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LogicalViewModeFromViewMode @ 0x18014F2A0 (LogicalViewModeFromViewMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewEqualsViewSettings_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, int *, int *))a1->lpVtbl->GetViewModeAndIconSize)(a1, &v7, &v9) >= 0 )
  {
    v4 = *(_QWORD *)a2;
    SecuritySet = 3;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, BOOL *))(v4 + 40))(a2, &SecuritySet) < 0
      || (unsigned int)LogicalViewModeFromViewMode(v7) == SecuritySet )
    {
      if ( SecuritySet == 3
        && (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v8) >= 0 )
      {
        return v9 == v8;
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
