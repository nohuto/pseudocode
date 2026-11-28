/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803CCF6C (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD044 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804A78E0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1801C645C (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x1803CE54C (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x1803CF36C (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1803DBE54 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x1803DC788 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1804A836C (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  HRESULT Error; // edi
  HWND v6; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  ITEMIDLIST *v11; // r12
  BOOL v12; // esi
  LPVOID *v13; // rax
  LPVOID v14; // rcx
  DWORD FileAttributesW; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // r14d
  int v20; // r9d
  int v21; // edx
  unsigned int v22; // ecx
  int v23; // edx
  unsigned int v24; // ecx
  int v25; // edx
  unsigned int v26; // ecx
  int v27; // eax
  int v28; // eax
  LPITEMIDLIST v29; // rax
  int v30; // eax
  int v31; // eax
  LPITEMIDLIST v32; // rax
  CFilePropSheetPage *v33; // rcx
  int InstanceAsAdmin; // eax
  int v35; // eax
  int v36; // eax
  LPVOID v37; // rcx
  HWND v40; // [rsp+30h] [rbp-38h]
  HWND v41; // [rsp+30h] [rbp-38h]
  int v42; // [rsp+38h] [rbp-30h]
  int v43; // [rsp+3Ch] [rbp-2Ch]
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF
  const unsigned __int16 *v45; // [rsp+48h] [rbp-20h] BYREF
  HRESULT v46; // [rsp+50h] [rbp-18h]
  int v47; // [rsp+54h] [rbp-14h]

  Error = 0;
  *a4 = 0;
  v6 = a3;
  ppv = 0LL;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, a2) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v9 = *((_QWORD *)this + 7);
      LODWORD(v40) = *((_DWORD *)this + 24);
      HIDWORD(v40) = *((_DWORD *)this + 23);
      if ( v9 >= (unsigned __int64)v40 )
        v10 = v9 - (_QWORD)v40;
      else
        v10 = 0LL;
      *((_QWORD *)this + 7) = v10;
      *(_QWORD *)(*((_QWORD *)this + 161) + 664LL) -= v40;
LABEL_95:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_96;
  }
  v11 = 0LL;
  v42 = 0;
  v12 = 0;
  v43 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = (LPVOID *)((char *)this + 1424);
      if ( !ppv )
      {
        v14 = *v13;
        if ( *v13 )
        {
          ppv = *v13;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 8LL))(v14);
          v43 = 1;
        }
        else
        {
          Error = CoCreateInstance(
                    &CLSID_FilePropSheetPageHelper,
                    0LL,
                    1u,
                    &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                    &ppv);
          if ( Error < 0 )
            goto LABEL_69;
        }
      }
      FileAttributesW = GetFileAttributesW(a2);
      if ( FileAttributesW == -1 )
      {
        v12 = 0;
        Error = ResultFromKnownLastError();
LABEL_16:
        v6 = a3;
        goto LABEL_69;
      }
      v16 = *((_QWORD *)this + 6);
      if ( v16 )
        (*(void (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v16 + 80LL))(v16, 2LL, a2);
      v17 = FileAttributesW & 0x1A31A7;
      v18 = *((_DWORD *)this + 333);
      v12 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v18 || (FileAttributesW & 0x10) != 0 )
      {
        v20 = v42;
      }
      else
      {
        v19 = FileAttributesW & 0x1A31A6;
        v20 = 1;
        v17 = (unsigned int)v17 | 1;
        if ( !v18 )
          v17 = v19;
      }
      v21 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v21 && (v17 & 4) == 0 )
      {
        v22 = v17 & 0xFFFFFFFD;
        v17 = (unsigned int)v17 | 2;
        v20 = 1;
        if ( !v21 )
          v17 = v22;
      }
      v23 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v23 )
      {
        v24 = v17 & 0xFFFFFFDF;
        v17 = (unsigned int)v17 | 0x20;
        v20 = 1;
        if ( !v23 )
          v17 = v24;
      }
      v25 = *((_DWORD *)this + 336);
      if ( *((_DWORD *)this + 329) == v25 )
      {
        v42 = v20;
        if ( !v20 )
          goto LABEL_39;
      }
      else
      {
        v42 = 1;
        v26 = v17 | 0x2000;
        v17 = (unsigned int)v17 & 0xFFFFDFFF;
        if ( !v25 )
          v17 = v26;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a2,
                v17);
      if ( Error < 0 )
        goto LABEL_16;
      *a4 = 1;
LABEL_39:
      v27 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v27 && !v27 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  a2,
                  0LL);
        if ( Error < 0 )
          goto LABEL_16;
        *a4 = 1;
      }
      v28 = *((_DWORD *)this + 338);
      v6 = a3;
      if ( *((_DWORD *)this + 331) != v28 && !v28 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v29 = ILCreateFromPathW(a2);
          v11 = v29;
          if ( v29 )
            SHChangeNotifySuspendResume(1LL, v29, 1LL);
          Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a2,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
          goto LABEL_69;
        *a4 = 1;
      }
      v30 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v30 && v30 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  a2,
                  1LL);
        if ( Error < 0 )
          goto LABEL_69;
        *a4 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 48LL))(
                  ppv,
                  a2,
                  v17);
        if ( Error < 0 )
          goto LABEL_69;
        CFilePropSheetPage::_HideMotw(this);
        *a4 = 1;
      }
      v31 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v31 && v31 == 1 )
      {
        if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(a2, a3) )
        {
          Error = -2147467259;
          goto LABEL_96;
        }
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v32 = ILCreateFromPathW(a2);
          v11 = v32;
          if ( v32 )
            SHChangeNotifySuspendResume(1LL, v32, 1LL);
          Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a2,
                    1LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error >= 0 )
          *a4 = 1;
      }
LABEL_69:
      if ( v11 )
      {
        SHChangeNotifySuspendResume(0LL, v11, 1LL);
        ILFree(v11);
        v11 = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v6 )
        goto LABEL_92;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_96;
      if ( Error != -2147024891 )
        break;
      if ( v43 )
        goto LABEL_83;
      Error = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v33, v6);
        if ( Error )
          goto LABEL_96;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v6,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_96;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_83;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v43 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_93;
LABEL_83:
    if ( v12 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(a2) )
      goto LABEL_92;
    v47 = 0;
    v45 = a2;
    v46 = Error;
    v35 = FailedApplyAttribsErrorDlg(v6, (LPARAM)&v45) - 4;
    if ( v35 )
      break;
    Error = 0;
  }
  v36 = v35 - 1;
  if ( v36 )
  {
    if ( v36 != 5 )
      goto LABEL_93;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_92:
  Error = 0;
LABEL_93:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v41) = *((_DWORD *)this + 24);
    HIDWORD(v41) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v41;
    goto LABEL_95;
  }
LABEL_96:
  v37 = ppv;
  ppv = 0LL;
  if ( v37 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v37 + 16LL))(v37);
  return Error >= 0;
}
