/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1805BB284
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1805BB15C (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805BAAF8 (--0CFTAssocStore@@QEAA@XZ.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805BAD20 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1805BAF20 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  CFTAssocStore *v7; // rdi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  CFTAssocStore *v10; // rax
  CFTAssocStore *v11; // rax
  void *v12; // rbx
  bool v13; // r12
  CFTAssocStore *v14; // rax
  void *v15; // rbx
  CFTAssocStore *v16; // rax
  void *v17; // rbx
  CFTAssocStore *v18; // rax
  void *v19; // rbx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int IsExe; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  IsExe = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      IsExe = 1;
      if ( (a2 & 1) != 0 && (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        return lstrcmpiW(String1, (LPCWSTR)this + 8) != 0;
    }
    return IsExe;
  }
  v7 = 0LL;
  v8 = 0;
  if ( (a2 & 1) != 0 )
  {
    if ( *a3 == 46 )
      goto LABEL_7;
  }
  else if ( *a3 != 46 )
  {
    goto LABEL_7;
  }
  v8 = 1;
  IsExe = 1;
LABEL_7:
  if ( a2 < 0 && !v8 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             a3,
             0LL,
             0LL) >= 0 )
      {
        clsid.Data1 = 260;
        if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          if ( !StrCmpICW(FileNameW, L"explorer.exe") )
            IsExe = 1;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( (a2 & 0x40000000) != 0 && !IsExe )
  {
    ppv = 0LL;
    v10 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v10;
    if ( v10 )
    {
      v11 = CFTAssocStore::CFTAssocStore(v10);
      v7 = v11;
      if ( v11 )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v11, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v12 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &IsExe);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  if ( (a2 & 0x1000000) != 0 && !IsExe )
    IsExe = PathIsExe(a3);
  v13 = (a2 & 0x30000000) != 805306368;
  if ( (a2 & 0x10000000) != 0 && v13 && !IsExe )
  {
    ppv = 0LL;
    if ( v7 )
      goto LABEL_29;
    v14 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v14;
    if ( !v14 )
    {
      v7 = 0LL;
      goto LABEL_31;
    }
    v7 = CFTAssocStore::CFTAssocStore(v14);
    if ( v7 )
    {
LABEL_29:
      if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v15 = ppv;
        clsid.Data1 = 0;
        (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &clsid);
        IsExe = clsid.Data1 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
LABEL_31:
  if ( (a2 & 0x20000000) != 0 && v13 && !IsExe )
  {
    ppv = 0LL;
    if ( v7 )
      goto LABEL_36;
    v16 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v16;
    if ( v16 )
    {
      v7 = CFTAssocStore::CFTAssocStore(v16);
      if ( v7 )
      {
LABEL_36:
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v17 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &IsExe);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    else
    {
      v7 = 0LL;
    }
  }
  if ( (a2 & 0x2000000) != 0 && !IsExe )
  {
    ppv = 0LL;
    if ( !v7 )
    {
      v18 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&clsid.Data1 = v18;
      if ( !v18 )
        return IsExe;
      v7 = CFTAssocStore::CFTAssocStore(v18);
      if ( !v7 )
        return IsExe;
    }
    if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 2u, (struct IAssocInfo **)&ppv) < 0 )
    {
LABEL_46:
      CFTAssocStore::Release(v7);
      return IsExe;
    }
    v19 = ppv;
    clsid.Data1 = 0;
    (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &clsid);
    IsExe = clsid.Data1 == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v7 )
    goto LABEL_46;
  return IsExe;
}
