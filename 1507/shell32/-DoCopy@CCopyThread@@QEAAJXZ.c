/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x180480980 (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     UnMarshalFromGIT @ 0x1800A4408 (UnMarshalFromGIT.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802071EC (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     DataObj_SaveToFile @ 0x180408A7C (DataObj_SaveToFile.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAGK@Z @ 0x18047F4C8 (-CreateProgressStatusStr@@YAXPEBGPEAGK@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047FF14 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x180480028 (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180480204 (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180480460 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x180480638 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180480658 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180480CCC (-_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     AddZoneIdentifier @ 0x1804E4DCC (AddZoneIdentifier.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  __int64 v1; // r12
  unsigned __int64 TotalFileSize; // r13
  struct IProgressDialog *v4; // rax
  IUnknown *v5; // rsi
  struct IDataObject *v6; // rdx
  signed int DescriptorWithNameCleanup; // r15d
  HCURSOR CursorW; // rax
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v11; // rdi
  char *v12; // rax
  int v13; // ebx
  unsigned int i; // edi
  unsigned int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  UINT v18; // edx
  struct IDataObject *v19; // rcx
  unsigned int DWORD; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // ebx
  IUnknown v24; // rax
  HGLOBAL v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v29; // [rsp+38h] [rbp-D0h] BYREF
  int v30; // [rsp+40h] [rbp-C8h]
  int v31; // [rsp+44h] [rbp-C4h]
  BOOL v32; // [rsp+48h] [rbp-C0h]
  BOOL v33; // [rsp+4Ch] [rbp-BCh]
  BOOL v34[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v38; // [rsp+70h] [rbp-98h]
  HCURSOR hCursor; // [rsp+78h] [rbp-90h]
  BOOL v40[2]; // [rsp+80h] [rbp-88h] BYREF
  HGLOBAL v41; // [rsp+98h] [rbp-70h]
  HWND phwnd; // [rsp+B0h] [rbp-58h] BYREF
  struct IFolderView2 *v43; // [rsp+B8h] [rbp-50h] BYREF
  STGMEDIUM v44; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v45; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+ECh] [rbp-1Ch]
  int v49; // [rsp+F0h] [rbp-18h]
  __int16 v50; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v51; // [rsp+100h] [rbp-8h]
  int v52; // [rsp+108h] [rbp+0h]
  unsigned int v53; // [rsp+10Ch] [rbp+4h]
  int v54; // [rsp+110h] [rbp+8h]
  STGMEDIUM v55; // [rsp+118h] [rbp+10h] BYREF
  __int128 v56; // [rsp+130h] [rbp+28h]
  int v57; // [rsp+140h] [rbp+38h]
  int v58; // [rsp+144h] [rbp+3Ch]
  int v59; // [rsp+148h] [rbp+40h]
  struct _FILEDESCRIPTORW v60; // [rsp+158h] [rbp+50h] BYREF
  WCHAR pszDest[264]; // [rsp+3A8h] [rbp+2A0h] BYREF
  WCHAR Buffer[264]; // [rsp+5B8h] [rbp+4B0h] BYREF
  unsigned __int16 v63[264]; // [rsp+7C8h] [rbp+6C0h] BYREF

  v1 = 0LL;
  TotalFileSize = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v4 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  *(_QWORD *)v34 = v4;
  v5 = (IUnknown *)v4;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v4->lpVtbl->SetAnimation)(
      v4,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v5->lpVtbl[3].AddRef)(v5, 2LL, Buffer, 0LL, 0LL);
  }
  UnMarshalFromGIT(*((_DWORD *)this + 14), (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v43);
  v6 = (struct IDataObject *)*((_QWORD *)this + 4);
  v58 = *((_DWORD *)this + 12);
  memset(&v55, 0, sizeof(v55));
  v56 = 0LL;
  v57 = 1;
  v59 = 1;
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize((CFileGroupDescriptorReader *)&v55, v6);
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v31 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v5 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v55);
      v36 = TotalFileSize;
      if ( (_QWORD)v56 )
        v9 = *(_DWORD *)(v56 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v56 + 1) + 4LL);
      lpVtbl = v5->lpVtbl;
      if ( (v9 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v5, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v5);
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        v5 = 0LL;
        *(_QWORD *)v34 = 0LL;
      }
    }
    if ( IUnknown_GetWindow(v5, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    memset_0(v40, 0, 0x30uLL);
    v46 = 0LL;
    v48 = -1;
    memset(&v44, 0, sizeof(v44));
    v47 = 1;
    v49 = 1;
    v11 = *((_QWORD *)this + 4);
    v45 = word_1807125A0;
    v29 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v45, &v44);
    if ( v29 >= 0 )
    {
      v12 = (char *)GlobalLock(v44.hBitmap);
      *((_QWORD *)this + 14) = v12;
      if ( v12 )
        *((_QWORD *)this + 14) = v12 + 8;
    }
    v13 = 0;
    v30 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v55)
        || (DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                          (CFileGroupDescriptorReader *)&v55,
                                          *((PCWSTR *)this + 3),
                                          i,
                                          &v60),
            DescriptorWithNameCleanup < 0) )
      {
LABEL_67:
        if ( *(_QWORD *)v40 )
          GlobalFree(*(HGLOBAL *)v40);
        v25 = v41;
        if ( v41 )
          GlobalFree(v41);
        if ( v29 >= 0 )
          ReleaseStgMediumHGLOBAL((__int64)v25, &v44);
        if ( !DescriptorWithNameCleanup )
          DescriptorWithNameCleanup = v30 == 0;
        SetCursor(hCursor);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          v26 = *((_QWORD *)this + 4);
          v29 = *((_DWORD *)this + 12);
          DataObj_SetBlob(v26, (unsigned __int16)word_1807125AE, &v29, 4LL);
          v27 = *((_QWORD *)this + 4);
          v29 = *((_DWORD *)this + 12);
          DataObj_SetBlob(v27, (unsigned __int16)word_1807125C0, &v29, 4LL);
        }
        break;
      }
      if ( !PathCombineW(pszDest, *((LPCWSTR *)this + 3), v60.cFileName) )
      {
        DescriptorWithNameCleanup = -2147024774;
        goto LABEL_67;
      }
      v33 = !StrChrW(v60.cFileName, 0x5Cu) && !StrChrW(v60.cFileName, 0x2Fu);
      v32 = (v60.dwFlags & 4) != 0 && (v60.dwFileAttributes & 0x10) != 0;
      DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszDest, 5LL);
      v15 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v55);
      v16 = ValidateCreateFileFromClip(phwnd, &v60, v15 - i - 1, pszDest, (struct YNLIST *)v40) - 2;
      if ( !v16 )
      {
        *((_DWORD *)this + 12) = 0;
        DescriptorWithNameCleanup = -2147023673;
        i = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v55) - 1;
        goto LABEL_63;
      }
      v17 = v16 - 4;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_63;
        }
      }
      else
      {
        v30 = v13 + 1;
      }
      if ( v5 )
      {
        v18 = 5974;
        if ( *((_DWORD *)this + 12) != 1 )
          v18 = 5976;
        LoadStringW(g_hinst, v18, Buffer, 260);
        StringCchPrintfW(v63, 260LL, Buffer, v60.cFileName);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v5->lpVtbl[3].AddRef)(
          v5,
          1LL,
          v63,
          1LL,
          0LL);
        CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char *)v63);
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *))v5->lpVtbl[3].AddRef)(v5, 2LL, v63);
      }
      if ( v32 )
      {
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, pszDest, 1LL);
        if ( DescriptorWithNameCleanup < 0 )
        {
          *((_DWORD *)this + 12) = 0;
          goto LABEL_67;
        }
        if ( (v60.dwFlags & 4) != 0 )
          SetFileAttributesW(pszDest, v60.dwFileAttributes);
      }
      else
      {
        if ( DescriptorWithNameCleanup < 0 )
          goto LABEL_65;
        IUnknown_SetSite(*((IUnknown **)this + 4), v5);
        v19 = (struct IDataObject *)*((_QWORD *)this + 4);
        v51 = 0LL;
        v50 = word_180712596;
        v52 = v57;
        v53 = i;
        v54 = 13;
        DescriptorWithNameCleanup = DataObj_SaveToFile(
                                      v19,
                                      (__int64)&v50,
                                      pszDest,
                                      (__int64)&v60,
                                      (struct PROGRESSINFO *)v34);
        if ( DescriptorWithNameCleanup >= 0 )
        {
          DWORD = DataObj_GetDWORD(*((_QWORD *)this + 4), (unsigned __int16)word_1807125D4, 0LL);
          if ( DWORD )
            AddZoneIdentifier(pszDest, DWORD);
        }
        IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
        v5 = *(IUnknown **)v34;
        if ( DescriptorWithNameCleanup == -2147023673 )
        {
          TotalFileSize = v36;
          v1 = v35;
          if ( *(_QWORD *)v34 )
          {
            v37 = __PAIR64__(v60.nFileSizeHigh, v60.nFileSizeLow);
            v21 = **(_QWORD **)v34;
            v1 = __PAIR64__(v60.nFileSizeHigh, v60.nFileSizeLow) + v35;
            v35 = v1;
            (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64))(v21 + 72))(*(_QWORD *)v34, v1, v36);
            if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
              goto LABEL_67;
          }
          DescriptorWithNameCleanup = 0;
          goto LABEL_63;
        }
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_65:
          MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v60.cFileName);
          *((_DWORD *)this + 12) = 0;
          goto LABEL_67;
        }
        TotalFileSize = v36;
        v1 = v35;
      }
      if ( v33 && *((_BYTE *)this + 52) )
      {
        v22 = v29;
        v23 = v31;
        *((_DWORD *)this + 30) = v31;
        if ( v22 >= 0 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(v44.hBitmap) )
          *((_QWORD *)this + 14) = 0LL;
        if ( v43 )
          CCopyThread::_PositionFileFromDrop(this, v43, pszDest);
        v31 = v23 + 1;
      }
      if ( v5 )
      {
        v38 = __PAIR64__(v60.nFileSizeHigh, v60.nFileSizeLow);
        v24.lpVtbl = v5->lpVtbl;
        v1 += __PAIR64__(v60.nFileSizeHigh, v60.nFileSizeLow);
        v35 = v1;
        ((void (__fastcall *)(IUnknown *, __int64, unsigned __int64))v24.lpVtbl[3].QueryInterface)(
          v5,
          v1,
          TotalFileSize);
        if ( ((unsigned int (__fastcall *)(IUnknown *))v5->lpVtbl[2].AddRef)(v5) )
        {
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_67;
        }
      }
LABEL_63:
      v13 = v30;
    }
  }
  if ( v43 )
    ((void (__fastcall *)(struct IFolderView2 *))v43->lpVtbl->Release)(v43);
  if ( v5 )
  {
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl[1].AddRef)(v5);
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( v55.tymed == 1 && v55.hBitmap )
    GlobalUnlock(v55.hBitmap);
  ReleaseStgMedium(&v55);
  return (unsigned int)DescriptorWithNameCleanup;
}
