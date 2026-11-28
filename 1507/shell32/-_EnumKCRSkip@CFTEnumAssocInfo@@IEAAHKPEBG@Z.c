/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18047BD28
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x18047BC18 (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x180407E40 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x180408090 (-Release@CFTAssocStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  CFTAssocStore *v7; // rsi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  int v10; // eax
  int v11; // ecx
  CFTAssocStore *v12; // rax
  void *v13; // rdi
  CFTAssocStore *v14; // rax
  void *v15; // rdi
  void *v16; // rdi
  void *v17; // rdi
  CLSID clsid; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int IsExe_0; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR String1[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *((_DWORD *)this + 134);
  IsExe_0 = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      IsExe_0 = 1;
      if ( (a2 & 1) != 0 && SHRegGetStringExW(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        IsExe_0 &= -(lstrcmpiW(String1, (LPCWSTR)this + 8) != 0);
    }
  }
  else
  {
    v7 = 0LL;
    if ( (a2 & 1) != 0 )
    {
      v8 = IsExe_0;
      if ( *a3 != 46 )
        v8 = 1;
      IsExe_0 = v8;
    }
    else
    {
      IsExe_0 = *a3 == 46;
    }
    if ( a2 < 0 && !IsExe_0 )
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
          v22 = 260;
          if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v10 = StrCmpICW(FileNameW, L"explorer.exe");
            v11 = IsExe_0;
            if ( !v10 )
              v11 = 1;
            IsExe_0 = v11;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    if ( (a2 & 0x40000000) != 0 && !IsExe_0 )
    {
      ppv = 0LL;
      v12 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10);
      v7 = v12;
      if ( v12 )
      {
        *(_QWORD *)v12 = &CFTAssocStore::`vftable';
        *((_DWORD *)v12 + 2) = 1;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 && (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v13 = ppv;
        (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &IsExe_0);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    if ( (a2 & 0x1000000) != 0 && !IsExe_0 )
      IsExe_0 = PathIsExe_0(a3);
    if ( (a2 & 0x10000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe_0 )
    {
      ppv = 0LL;
      if ( v7
        || ((v14 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10), (v7 = v14) == 0LL)
          ? (v7 = 0LL)
          : (CFTAssocStore *)(*(_QWORD *)v14 = &CFTAssocStore::`vftable', *((_DWORD *)v14 + 2) = 1),
            v7) )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v15 = ppv;
          v22 = 0;
          (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &v22);
          IsExe_0 = v22 == 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
    if ( (a2 & 0x20000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe_0 )
    {
      ppv = 0LL;
      if ( v7
        || ((v7 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10)) == 0LL
          ? (v7 = 0LL)
          : (CFTAssocStore *)(*((_DWORD *)v7 + 2) = 1, *(_QWORD *)v7 = &CFTAssocStore::`vftable'),
            v7) )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v16 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &IsExe_0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    if ( (a2 & 0x2000000) == 0 || IsExe_0 )
      goto LABEL_56;
    ppv = 0LL;
    if ( v7
      || ((v7 = (CFTAssocStore *)DirectUI::HAllocAndZero((DirectUI *)0x10)) == 0LL
        ? (v7 = 0LL)
        : (CFTAssocStore *)(*((_DWORD *)v7 + 2) = 1, *(_QWORD *)v7 = &CFTAssocStore::`vftable'),
          v7) )
    {
      if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 2u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v17 = ppv;
        v22 = 0;
        (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &v22);
        IsExe_0 = v22 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
LABEL_56:
      if ( v7 )
        CFTAssocStore::Release(v7);
    }
  }
  return IsExe_0;
}
