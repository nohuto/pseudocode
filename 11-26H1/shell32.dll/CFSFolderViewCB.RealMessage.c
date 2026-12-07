/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSFolderViewCB::RealMessage(
        CFSFolderViewCB *this,
        __int64 a2,
        LPCITEMIDLIST *a3,
        unsigned __int16 **a4)
{
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rdx
  struct _GUID v10; // xmm0
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)a2 > 0x3B )
  {
    v5 = a2 - 63;
    if ( v5 )
    {
      v6 = (unsigned int)(v5 - 21);
      if ( (_DWORD)v6 )
      {
        v7 = (unsigned int)(v6 - 10);
        if ( (_DWORD)v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            v10 = *(struct _GUID *)a3;
            *((_DWORD *)this + 24) = 0;
            v11 = v10;
            CFSFolderViewCB::CommitFolderType(this, &v11);
            return 0LL;
          }
          v9 = (unsigned int)(v8 - 1);
          if ( (_DWORD)v9 )
          {
            if ( (_DWORD)v9 != 13 )
            {
              return 2147500037LL;
            }
            return CFSFolderViewCB::OnGetWorkingDirAlloc(this, v9, (__int64)a3, a4);
          }
          else
          {
            *a4 = 0LL;
            return 2147500033LL;
          }
        }
        else
        {
          return CFSFolderViewCB::OnGetFolderType(this, v7, (struct _GUID *)a4);
        }
      }
      else
      {
        return CFSFolderViewCB::OnGetWebViewTasks(this, v6, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, __int64))(**((_QWORD **)this + 11) + 152LL))(
               *((_QWORD *)this + 11),
               a4 + 65,
               260LL);
    }
  }
  else
  {
    switch ( (_DWORD)a2 )
    {
      case 0x3B:
        if ( a3 == (LPCITEMIDLIST *)1 )
        {
          *(_DWORD *)a4 = 2;
        }
        return 0LL;
      case 0x11:
        return 0LL;
      case 0xE:
        return CFSFolderViewCB::OnFSNotify(this, a2, a3, (int)a4);
      case 0x21:
        return CFSFolderViewCB::OnGetWorkingDir(this, a2, (unsigned int)a3, (unsigned __int16 *)a4);
      case 0x2F:
        return SFVCB_OnAddPropertyPages(0LL, a4);
      case 0x36:
        return CFSFolderViewCB::OnGetEmptyText(this, a2, (UINT)a3, (unsigned __int16 *)a4);
      case 0x3A:
        return CFSFolderViewCB::OnGetZone(this, a2, (unsigned int *)a4);
      default:
        return 2147500037LL;
    }
  }
}
