/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367D18
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367868 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BBE0C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewEqualsViewSettings_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-20h] BYREF
  int v8; // [rsp+24h] [rbp-1Ch] BYREF
  enum FOLDERVIEWMODE v9; // [rsp+28h] [rbp-18h] BYREF
  int v10; // [rsp+2Ch] [rbp-14h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0;
  v10 = 0;
  v4 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, enum FOLDERVIEWMODE *, int *))lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v9,
         &v10) >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v7 = 3;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(v5 + 40))(a2, &v7) < 0
      || (unsigned int)LogicalViewModeFromViewMode(v9) == v7 )
    {
      v8 = 0;
      if ( v7 == 3 && (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v8) >= 0 )
        return v10 == v8;
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
