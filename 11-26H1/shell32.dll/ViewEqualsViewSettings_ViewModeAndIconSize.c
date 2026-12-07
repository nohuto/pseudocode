/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      {
        return v10 == v8;
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
