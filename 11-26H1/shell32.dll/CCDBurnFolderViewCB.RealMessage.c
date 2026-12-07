/*
 * XREFs of ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z
 *     Create_IEnumUICommand
 */

__int64 __fastcall CCDBurnFolderViewCB::RealMessage(CCDBurnFolder **this, __int64 a2, LPCITEMIDLIST *a3, __int64 a4)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return CCDBurnFolderViewCB::OnFSNotify(this, a2, a3, a4);
    case 0x21:
      return CCDBurnFolderViewCB::OnGetWorkingDir(
               (CCDBurnFolderViewCB *)this,
               a2,
               (unsigned int)a3,
               (unsigned __int16 *)a4);
    case 0x36:
      return LoadStringW(g_hinst, 0x3132u, (LPWSTR)a4, (int)a3) == 0 ? 0x80004005 : 0;
  }
  if ( (_DWORD)a2 != 84 )
  {
    return 2147500033LL;
  }
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_DWORD *)(a4 + 16) = 1;
  Create_IEnumUICommand((struct IUnknown *)this, (const struct tagWVTASKITEM *)&off_18060D130, 3u, (void **)a4);
  return 0LL;
}
