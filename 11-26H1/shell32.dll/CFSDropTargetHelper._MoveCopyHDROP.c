/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 * Callees:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hDrop)
{
  __int64 v4; // r8
  const unsigned __int16 *v5; // r14
  bool v6; // zf
  __int16 v7; // ax
  int DestNames; // eax
  unsigned __int16 *v9; // rdi
  UINT v10; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+4Ch] [rbp-B4h]
  const unsigned __int16 *v15; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  HDSA hdsa[2]; // [rsp+64h] [rbp-9Ch]
  int v19; // [rsp+74h] [rbp-8Ch]
  LPVOID v20[5]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v21[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B4h] [rbp-4Ch]
  int v23; // [rsp+CCh] [rbp-34h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v26[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  LODWORD(v20[0]) = 32;
  memset((char *)v20 + 4, 0, 28);
  if ( (unsigned int)DragQueryInfo((__int64)hDrop, (__int64)v20) )
  {
    memset_0(v26, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v26, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(v20[2]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hDrop);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v5 = _RootSpecialCasePath((PCWSTR)v20[2], pszPathOut, v4, v26);
    v12 = *((_QWORD *)this + 1);
    v6 = *((_DWORD *)this + 4) == 1;
    v15 = v5;
    v14 = 0;
    v13 = v6 + 1;
    v16 = v26;
    v7 = 608;
    v19 = 0;
    v17 = 608;
    *(_OWORD *)hdsa = 0LL;
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1 || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      {
LABEL_12:
        pv[0] = 0LL;
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v26, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            LODWORD(pv[0]) = 0;
            memset_0(v21, 0, 0x68uLL);
            v6 = *((_DWORD *)this + 4) == 2;
            v21[0] = 104;
            v23 = 1;
            v21[3] = !v6 + 1;
            v24 = *((_QWORD *)this + 1);
            v22 = STCONFIRM_DEST_PATH_TOO_LONG;
            STORAGE_SHConfirmOperation((__int64)v21, (__int64)pv, 0LL);
          }
        }
        else
        {
          v9 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v16 = (unsigned __int16 *)pv[0];
            LOWORD(v17) = v17 & 0xFFBE | 1;
          }
          LOWORD(v10) = dword_180729C94;
          if ( !dword_180729C94 )
          {
            v10 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_180729C94 = v10;
          }
          LOWORD(v17) = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v10, (unsigned __int16)v17);
          if ( !(unsigned int)STORAGE_SHFileOperation((__int64)&v12) && !LODWORD(hdsa[0]) )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v11 = *((_QWORD *)this + 9);
              if ( v11 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 312LL))(v11, 0LL);
              }
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, *(HDSA *)((char *)hdsa + 4), v9, hDrop);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( *(HDSA *)((char *)hdsa + 4) )
          {
            STORAGE_SHFreeNameMappings();
          }
          if ( v9 )
          {
            CoTaskMemFree(v9);
            if ( *((_DWORD *)this + 4) == 2 )
            {
              CFSDropTargetHelper::s_CheckRestoredFiles(v5);
            }
          }
        }
        goto LABEL_32;
      }
      v7 = v17;
    }
    LOWORD(v17) = v7 | 8;
    goto LABEL_12;
  }
}
