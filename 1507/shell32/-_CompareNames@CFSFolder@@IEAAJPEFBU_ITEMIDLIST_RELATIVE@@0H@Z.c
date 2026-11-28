/*
 * XREFs of ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F31F0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ustrcmp@@YAHPEBG0H@Z @ 0x18020A81C (-_ustrcmp@@YAHPEBG0H@Z.c)
 *     ?IsSimple@CFileSysItemString@@QEBAHXZ @ 0x1803F7914 (-IsSimple@CFileSysItemString@@QEBAHXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18043A6F8 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x18043AC38 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     StrCmpLogicalRestricted @ 0x180555C5C (StrCmpLogicalRestricted.c)
 */

__int64 __fastcall CFSFolder::_CompareNames(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        int a4)
{
  struct CFSFolder *v7; // rdi
  const struct IDFOLDER *v8; // r14
  CFSFolder *v9; // rcx
  const struct IDFOLDER *v10; // r15
  unsigned __int16 v11; // si
  int v12; // edi
  const WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  int v15; // eax
  int IsSimple; // eax
  int v17; // r8d
  const WCHAR *v18; // rbx
  const WCHAR *v19; // rax
  const CHAR *v20; // rbx
  const CHAR *v21; // rax
  bool v22; // sf
  const WCHAR *v23; // rbx
  const WCHAR *v24; // rax
  int v25; // eax
  const WCHAR *v26; // rbx
  const WCHAR *v27; // rax
  _BYTE v29[1184]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v30[1184]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v7 = this;
  v8 = CFSFolder::_IsValidID(this, a2);
  v10 = CFSFolder::_IsValidID(v9, a3);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v30, v7, a2, v8);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v29, v7, a3, v10);
  LODWORD(v7) = CFileSysItemString::GetEnumMode((CFileSysItemString *)v29);
  v11 = -1;
  v12 = (_DWORD)v7 - CFileSysItemString::GetEnumMode((CFileSysItemString *)v30);
  if ( v12
    || (v13 = CFileSysItemString::FSName((CFileSysItemString *)v29),
        v14 = CFileSysItemString::FSName((CFileSysItemString *)v30),
        v15 = CompareStringOrdinal(v14, -1, v13, -1, 1),
        v12 = v15 - 2,
        v15 == 2) )
  {
LABEL_15:
    v22 = v12 < 0;
    goto LABEL_16;
  }
  CFileSysItemString::IsSimple((CFileSysItemString *)v29);
  IsSimple = CFileSysItemString::IsSimple((CFileSysItemString *)v30);
  if ( IsSimple != v17 )
  {
    if ( (*((_BYTE *)v8 + 2) & 0x34) == 0x34 )
    {
      if ( (*((_BYTE *)v10 + 2) & 0x34) == 0x34 )
      {
        v18 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v29);
        v19 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v30);
        if ( !lstrcmpiW(v19, v18) )
          v12 = 0;
      }
    }
    else if ( (*((_BYTE *)v10 + 2) & 0x34) != 0x34 )
    {
      v20 = CFileSysItemString::AltName((CFileSysItemString *)v29);
      v21 = CFileSysItemString::AltName((CFileSysItemString *)v30);
      v12 = lstrcmpiA(v21, v20) != 0 ? v12 : 0;
    }
  }
  v22 = v12 < 0;
  if ( v12 )
  {
    if ( !a4 )
    {
      v23 = (const WCHAR *)CFileSysItemString::UIName(v29, 1LL);
      v24 = (const WCHAR *)CFileSysItemString::UIName(v30, 1LL);
      v25 = StrCmpLogicalRestricted(v24, v23);
      if ( v25
        || (v26 = (const WCHAR *)CFileSysItemString::UIName(v29, 1LL),
            v27 = (const WCHAR *)CFileSysItemString::UIName(v30, 1LL),
            (v25 = _ustrcmp(v27, v26)) != 0) )
      {
        v12 = v25;
      }
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !v22 )
    v11 = v12 > 0;
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v29);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v30);
  return v11;
}
