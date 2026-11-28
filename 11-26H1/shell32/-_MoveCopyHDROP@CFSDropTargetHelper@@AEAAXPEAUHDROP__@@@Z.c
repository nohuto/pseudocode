/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180487340
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801C50E0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1804865A4 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18048712C (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1804876AC (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x180487958 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hDrop)
{
  unsigned int v4; // r8d
  const WCHAR *v5; // r14
  bool v6; // zf
  FILEOP_FLAGS fFlags; // ax
  int DestNames; // eax
  unsigned __int16 *v9; // rdi
  UINT v10; // eax
  __int64 v11; // rcx
  unsigned int hdsa; // [rsp+20h] [rbp-E0h]
  struct _SHFILEOPSTRUCTW v13; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v14[5]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v15[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v16; // [rsp+B4h] [rbp-4Ch]
  int v17; // [rsp+CCh] [rbp-34h]
  __int64 v18; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v20[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  LODWORD(v14[0]) = 32;
  memset((char *)v14 + 4, 0, 28);
  if ( (unsigned int)DragQueryInfo(hDrop, v14) )
  {
    memset_0(v20, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v20, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(v14[2]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hDrop);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v5 = _RootSpecialCasePath((PCWSTR)v14[2], pszPathOut, v4, v20, hdsa);
    v13.hwnd = (HWND)*((_QWORD *)this + 1);
    v6 = *((_DWORD *)this + 4) == 1;
    v13.pFrom = v5;
    *(&v13.wFunc + 1) = 0;
    v13.wFunc = v6 + 1;
    v13.pTo = v20;
    fFlags = 608;
    *(_DWORD *)&v13.fFlags = 608;
    memset(&v13.fAnyOperationsAborted, 0, 20);
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1
        || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder((struct IDataObject **)this) )
      {
LABEL_12:
        pv[0] = 0LL;
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v20, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            LODWORD(pv[0]) = 0;
            memset_0(v15, 0, 0x68uLL);
            v6 = *((_DWORD *)this + 4) == 2;
            v15[0] = 104;
            v17 = 1;
            v15[3] = !v6 + 1;
            v18 = *((_QWORD *)this + 1);
            v16 = STCONFIRM_DEST_PATH_TOO_LONG;
            STORAGE_SHConfirmOperation(v15, pv, 0LL);
          }
        }
        else
        {
          v9 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v13.pTo = (PCZZWSTR)pv[0];
            v13.fFlags = v13.fFlags & 0xFFBE | 1;
          }
          LOWORD(v10) = dword_180729C94;
          if ( !dword_180729C94 )
          {
            v10 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_180729C94 = v10;
          }
          v13.fFlags = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v10, v13.fFlags);
          if ( !STORAGE_SHFileOperation(&v13) && !v13.fAnyOperationsAborted )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v11 = *((_QWORD *)this + 9);
              if ( v11 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 312LL))(v11, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, (HDSA)v13.hNameMappings, v9, hDrop);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( v13.hNameMappings )
            STORAGE_SHFreeNameMappings(v13.hNameMappings);
          if ( v9 )
          {
            CoTaskMemFree(v9);
            if ( *((_DWORD *)this + 4) == 2 )
              CFSDropTargetHelper::s_CheckRestoredFiles(v5);
          }
        }
        goto LABEL_32;
      }
      fFlags = v13.fFlags;
    }
    v13.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
