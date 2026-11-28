/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800998E4 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18046C31C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x180097768 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009789C (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180098DC4 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800995BC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800998E4 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B70C (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18046BAF0 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046BDA0 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x1805372A4 (IsSpecialFolderChild.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *lpString,
        ITEMIDLIST *a4,
        int a5)
{
  int *v5; // r12
  int v9; // r13d
  CShellUrl *v10; // rcx
  int CanContinue; // ebx
  const struct _ITEMIDLIST_RELATIVE *v12; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rsi
  ITEMIDLIST *v14; // rcx
  int v16; // r14d
  const ITEMIDLIST *v17; // rcx
  struct IBindCtx *v18; // r8
  __int64 v19; // rcx
  CShellUrl *v20; // rcx
  unsigned __int16 *v21; // r14
  int NextPossibleSegment; // r12d
  int v23; // eax
  int v24; // eax
  unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r9
  bool v27; // sf
  CShellUrl *v28; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v29; // r14
  const WCHAR *v30; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-31h] BYREF
  LPCWSTR v33; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v34; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST v35; // [rsp+58h] [rbp-19h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-11h] BYREF
  int v37; // [rsp+68h] [rbp-9h] BYREF

  v5 = (int *)a4;
  v35 = a4;
  v9 = 0;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    if ( !a2 || !lpString )
      return 2147942487LL;
    CanContinue = -2147467259;
    if ( CShellUrl::_IsDotDotSegment(v10, lpString) )
    {
      v12 = (const struct _ITEMIDLIST_RELATIVE *)ILClone(a2);
      v13 = v12;
      if ( v12 && !(unsigned int)ILIsEmpty(v12) )
      {
        ILRemoveLastID(v14);
        CanContinue = CShellUrl::_ParseSeparator(this, v13, lpString + 2, v5, a5);
        ILFree((LPITEMIDLIST)v13);
      }
      goto LABEL_8;
    }
    v34 = 0LL;
    v16 = 0;
    if ( !_SHIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(v17) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v18, 1342177280) )
          goto LABEL_38;
      }
      else if ( !(unsigned int)IsSpecialFolderChild(a2)
             || (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
      {
        goto LABEL_38;
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        pszPath = 0LL;
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v19, 64, 0x105uLL, &pszPath);
        if ( CanContinue >= 0 )
        {
          v21 = (unsigned __int16 *)pszPath;
          while ( 1 )
          {
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v20,
                                    lpString,
                                    (const unsigned __int16 **)&v34,
                                    v21,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v23 = CShellUrl::_QuickParse(this, a2, v21, (const unsigned __int16 *)v34, (int *)v35, a5);
              CanContinue = v23;
              if ( v23 == -2147021872 )
                goto LABEL_36;
              if ( ((v23 + 2147024894) & 0xFFFFFFFC) == 0 && v23 != -2147024892 )
              {
                v24 = lstrlenW(lpString);
                v25 = lpString;
                v26 = &lpString[v24];
LABEL_30:
                CanContinue = CShellUrl::_QuickParse(this, a2, v25, v26, (int *)v35, a5);
                goto LABEL_31;
              }
              v27 = v23 < 0;
              if ( !v23 )
                goto LABEL_32;
              if ( !v9 )
              {
                if ( PathIsUNCServerShareW(v21) )
                {
                  v34 = 0LL;
                  NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                          v28,
                                          lpString,
                                          (const unsigned __int16 **)&v34,
                                          v21,
                                          ppv,
                                          0);
                  if ( !NextPossibleSegment )
                  {
                    v26 = (const unsigned __int16 *)v34;
                    v25 = v21;
                    goto LABEL_30;
                  }
                }
              }
            }
LABEL_31:
            v27 = CanContinue < 0;
LABEL_32:
            if ( v27 && NextPossibleSegment != 1 && CanContinue != -2147024891 )
            {
              ++v9;
              if ( (int)CShellUrl::_CanContinue(this) >= 0 )
                continue;
            }
LABEL_36:
            LocalFree(v21);
            v5 = (int *)v35;
            break;
          }
        }
      }
      v16 = 1;
    }
LABEL_38:
    if ( (int)CShellUrl::_CanContinue(this) >= 0 && (!v16 || CanContinue < 0) )
    {
      v34 = 0LL;
      if ( SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v34) >= 0 )
      {
        pszPath = 0LL;
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCWSTR *))v34->lpVtbl->EnumObjects)(
                v34,
                0LL,
                8416LL,
                &pszPath) )
        {
          v35 = 0LL;
          v37 = 0;
          while ( (int)CShellUrl::_CanContinue(this) >= 0
               && CanContinue < 0
               && !(*(unsigned int (__fastcall **)(LPCWSTR, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)pszPath + 24LL))(
                     pszPath,
                     1LL,
                     &v35,
                     &v37)
               && v37 )
          {
            pidl = 0LL;
            v33 = 0LL;
            if ( (int)CShellUrl::_CheckItem(
                        this,
                        v34,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                        (const struct _ITEMID_CHILD *)v35,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                        lpString,
                        &v33,
                        0x8000u) >= 0
              || (int)CShellUrl::_CheckItem(
                        this,
                        v34,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                        (const struct _ITEMID_CHILD *)v35,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                        lpString,
                        &v33,
                        0x8001u) >= 0
              || (CanContinue = CShellUrl::_CheckItem(
                                  this,
                                  v34,
                                  (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                                  (const struct _ITEMID_CHILD *)v35,
                                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
                                  lpString,
                                  &v33,
                                  1u),
                  CanContinue >= 0) )
            {
              v29 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
              v30 = v33;
              if ( _FixDriveDisplayName(lpString, v33, (const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
                --v30;
              CanContinue = CShellUrl::_ParseSeparator(this, v29, v30, v5, a5);
              ILFree((LPITEMIDLIST)v29);
            }
            ILFree(v35);
          }
          (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
        }
        ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
      }
    }
  }
LABEL_8:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
