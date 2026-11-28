/*
 * XREFs of ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180294970
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1802964C4 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::CallBack(
        CDrivesBackgroundMenuCB *this,
        struct IShellFolder *a2,
        struct IUnknown *a3,
        struct IDataObject *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int v8; // edx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v7 = 0;
  if ( (_DWORD)a5 != 1 )
  {
    if ( (_DWORD)a5 == 2 )
    {
      if ( a6 )
      {
        if ( a6 == 1 )
        {
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = L"rundll32.exe";
          pExecInfo.nShow = 1;
          pExecInfo.lpParameters = L"shwebsvc.dll,AddNetPlaceRunDll";
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        SHOpenControlPanel((const unsigned __int16 *)this, (const unsigned __int16 *)(unsigned int)a5, a3);
      }
      return v7;
    }
    if ( (_DWORD)a5 != 5 && (_DWORD)a5 != 9 && (_DWORD)a5 != 11 && (_DWORD)a5 != 13 )
    {
      if ( (unsigned int)a5 <= 0xE )
        return (unsigned int)-2147467263;
      if ( (unsigned int)a5 > 0x10 )
      {
        if ( (_DWORD)a5 == 17 )
        {
          if ( (a6 & 0x10002) == 0
            && (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 4), (__int64)a3, 64) )
          {
            v8 = 220;
LABEL_22:
            CDefFolderMenu_MergeMenu(g_hinst, v8, 0, a7);
            return v7;
          }
          return v7;
        }
        return (unsigned int)-2147467263;
      }
    }
    return (unsigned int)HandleStandardDFM(this, (unsigned int)a5, a6, a7, &off_18068F480);
  }
  if ( (a6 & 2) == 0 )
  {
    v8 = 228;
    goto LABEL_22;
  }
  return v7;
}
