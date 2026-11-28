/*
 * XREFs of ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18039B970
 * Callers:
 *     <none>
 * Callees:
 *     Create_IEnumUICommand @ 0x18022F320 (Create_IEnumUICommand.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::RealMessage(CCDBurnFolder **this, __int64 a2, LPCITEMIDLIST *a3, __int64 a4)
{
  switch ( (_DWORD)a2 )
  {
    case 0xE:
      return CCDBurnFolderViewCB::OnFSNotify(this, a2, a3, a4);
    case 0x21:
      return CCDBurnFolderViewCB::OnGetWorkingDir((CCDBurnFolderViewCB *)this, a2, (unsigned int)a3, (char *)a4);
    case 0x36:
      return LoadStringW(g_hinst, 0x3132u, (LPWSTR)a4, (int)a3) == 0 ? 0x80004005 : 0;
  }
  if ( (_DWORD)a2 != 84 )
    return 2147500033LL;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_DWORD *)(a4 + 16) = 1;
  Create_IEnumUICommand((struct IUnknown *)this, (const struct tagWVTASKITEM *)&off_18062AEF0, 3u, (void **)a4);
  return 0LL;
}
