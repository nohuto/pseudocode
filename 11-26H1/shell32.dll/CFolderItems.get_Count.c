/*
 * XREFs of ?get_Count@CFolderItems@@UEAAJPEAJ@Z
 * Callers:
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z
 * Callees:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
          {
            v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->RefreshObject)(v13, &v14);
          }
          else
          {
            v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->GetDragPoint)(v13, &v14);
          }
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
      {
        HDPACount = 0;
      }
      else
      {
        HDPACount = CFolderItems::_GetHDPACount(this);
      }
      *a2 = HDPACount;
      return 0;
    }
  }
  return (unsigned int)ShellFolderView;
}
