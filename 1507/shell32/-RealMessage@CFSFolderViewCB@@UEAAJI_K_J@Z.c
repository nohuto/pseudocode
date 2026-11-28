/*
 * XREFs of ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180063380
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180063638 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall CFSFolderViewCB::RealMessage(
        CFSFolderViewCB *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v8; // edx
  struct _GUID v9; // xmm0
  int v10; // edx
  const unsigned __int16 *v11; // r8
  struct _GUID v12; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 <= 0x3B )
  {
    switch ( a2 )
    {
      case 0x3Bu:
        if ( a3 == (const struct _ITEMIDLIST_ABSOLUTE **)1 )
          *(_DWORD *)a4 = 2;
        break;
      case 0x11u:
        if ( (_DWORD)a3 )
          *((_DWORD *)this + 24) = 0;
        break;
      case 0xEu:
        return CFSFolderViewCB::OnFSNotify(this, 0xEu, a3, (int)a4);
      case 0x21u:
        return CFSFolder::_GetPath(*((CFSFolder **)this + 10), a4);
      case 0x2Fu:
        break;
      case 0x36u:
        return CFSFolderViewCB::OnGetEmptyText(this, 0x36u, (int)a3, a4);
      case 0x3Au:
        return CFSFolderViewCB::_OnGetZone(this, 0x3Au, (unsigned int *)a4);
      default:
        return -2147467259;
    }
    return 0;
  }
  v4 = a2 - 63;
  if ( v4 )
  {
    v5 = v4 - 21;
    if ( v5 )
    {
      v6 = v5 - 10;
      if ( !v6 )
        return CFSFolderViewCB::OnGetFolderType(this, 0, (struct _GUID *)a4);
      v8 = v6 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          *(_QWORD *)a4 = 0LL;
          return -2147467263;
        }
        return -2147467259;
      }
      v9 = *(struct _GUID *)a3;
      *((_DWORD *)this + 22) = 0;
      v12 = v9;
      CFSFolderViewCB::_CommitFolderType(this, &v12);
      return 0;
    }
    return CFSFolderViewCB::OnGetWebViewTasks(this, 0, (struct SFVM_WEBVIEW_TASKSECTION_DATA *)a4);
  }
  else
  {
    v10 = -2147467263;
    v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 528LL);
    if ( v11 )
      return StringCchCopyW(a4 + 260, 0x104uLL, v11);
    return v10;
  }
}
