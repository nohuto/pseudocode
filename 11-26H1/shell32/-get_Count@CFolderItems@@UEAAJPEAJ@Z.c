/*
 * XREFs of ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180554590
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180553C80 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805541C0 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x1801E36A8 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18055419C (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180554530 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::get_Count(CFolderItems *this, int *a2)
{
  __int64 v4; // rcx
  HRESULT ShellFolderView; // ebx
  bool v6; // zf
  IUnknown **v7; // rcx
  struct IShellFolderViewVtbl *lpVtbl; // rax
  HRESULT v9; // eax
  struct IShellFolderView *v10; // rcx
  int HDPACount; // eax
  struct IShellFolderView *v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h] BYREF

  ShellFolderView = CFolderItems::_SecurityCheck(this);
  if ( ShellFolderView >= 0 )
  {
    v6 = *(_QWORD *)(v4 + 120) == 0LL;
    ShellFolderView = -2147467259;
    v13 = 0LL;
    if ( v6 )
    {
      v7 = *(IUnknown ***)(v4 + 80);
      if ( v7 )
      {
        ShellFolderView = CFolder::GetShellFolderView(v7, &v13);
        if ( ShellFolderView >= 0 )
        {
          v6 = *((_DWORD *)this + 24) == 0;
          v14 = 0;
          lpVtbl = v13->lpVtbl;
          if ( v6 )
            v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->RefreshObject)(v13, &v14);
          else
            v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->GetDragPoint)(v13, &v14);
          v10 = v13;
          ShellFolderView = v9;
          *a2 = v14;
          ((void (__fastcall *)(struct IShellFolderView *))v10->lpVtbl->ArrangeGrid)(v10);
        }
      }
    }
    if ( *((_QWORD *)this + 15) || ShellFolderView < 0 )
    {
      if ( (int)CFolderItems::_EnsureItem((HDPA *)this, 0xFFFFFFFF, 0LL) < 0 )
        HDPACount = 0;
      else
        HDPACount = CFolderItems::_GetHDPACount(this);
      *a2 = HDPACount;
      return 0;
    }
  }
  return (unsigned int)ShellFolderView;
}
