/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180103470
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x18010310C (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801653E4 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v7; // rdi
  int v8; // ebx
  CControlPanelCategoryFolder *v9; // rsi
  unsigned int v10; // r14d
  const ITEMIDLIST *v11; // rdi
  __int64 v12; // rax
  WCHAR *v13; // rcx
  __int64 v14; // rcx
  WCHAR *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  char *v18; // r9
  WCHAR v19; // cx
  bool v20; // zf
  __int64 v21; // rdi
  int v22; // edi
  int v24; // eax
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+150h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v28; // [rsp+160h] [rbp+60h] BYREF
  signed __int32 v29; // [rsp+168h] [rbp+68h] BYREF
  int v30; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v31[4]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszBuf[264]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR psz[520]; // [rsp+390h] [rbp+290h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  *a3 = 0LL;
  if ( (*((_BYTE *)this + 628) & 0x40) != 0
    && !(unsigned int)CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
  {
    goto LABEL_37;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    CACLIShellFolder::_TryNextPath(this);
    if ( !*((_QWORD *)this + 7) )
      return 1;
  }
  while ( 1 )
  {
    v7 = *((_QWORD *)this + 7);
    v31[0] = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &pv, v31);
    if ( v8 )
      goto LABEL_45;
    v9 = (CControlPanelCategoryFolder *)*((_QWORD *)this + 8);
    v10 = 49153;
    pidl = (LPCITEMIDLIST)pv;
    v29 = 809500672;
    if ( (*(int (__fastcall **)(CControlPanelCategoryFolder *, __int64, LPCITEMIDLIST *, signed __int32 *))(*(_QWORD *)v9 + 72LL))(
           v9,
           1LL,
           &pidl,
           &v29) >= 0
      && !_bittest(&v29, 0x16u)
      && (v29 & 0x30000000) != 0
      && (*((_BYTE *)this + 628) & 0x40) != 0 )
    {
      v10 = 16385;
    }
    v11 = pidl;
    pszBuf[0] = 0;
    v8 = (*(__int64 (__fastcall **)(CControlPanelCategoryFolder *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)v9 + 88LL))(
           v9,
           pidl,
           v10,
           &pstr);
    if ( v8 >= 0 )
      v8 = StrRetToBufW(&pstr, v11, pszBuf, 0x104u);
    if ( v8 >= 0 )
      goto LABEL_13;
    v8 = DisplayNameOfW(v9, (const struct _ITEMID_CHILD *)pidl, v10 & 0xFFFFBFFF, pszBuf, 0x104u);
    if ( v8 < 0 )
      v8 = DisplayNameOfW(v9, (const struct _ITEMID_CHILD *)pidl, 1u, pszBuf, 0x104u);
    if ( v8 >= 0 )
    {
LABEL_13:
      psz[0] = 0;
      if ( *((_DWORD *)this + 22) )
      {
        if ( !*((_DWORD *)this + 156) )
        {
          v24 = lstrlenW((LPCWSTR)this + 46);
          if ( StrCmpNIW(pszBuf, (PCWSTR)this + 46, v24) || pszBuf[0] != 92 || pszBuf[1] != 92 )
            v8 = StringCchCopyW((char *)psz, 520LL, (char *)this + 92);
        }
      }
      if ( v8 < 0 )
        goto LABEL_61;
      v12 = 520LL;
      v13 = psz;
      while ( *v13 )
      {
        ++v13;
        if ( !--v12 )
        {
          v8 = -2147024809;
          goto LABEL_26;
        }
      }
      v14 = 520 - v12;
      v8 = 0;
      v15 = &psz[520 - v12];
      v16 = 520 - v14;
      if ( v14 == 520 )
        goto LABEL_59;
      v17 = 2147483646LL;
      v18 = (char *)((char *)pszBuf - (char *)v15);
      while ( v17 )
      {
        v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v15 = v19;
        --v17;
        ++v15;
        if ( !--v16 )
          goto LABEL_59;
      }
      if ( !v16 )
      {
LABEL_59:
        --v15;
        v8 = -2147024774;
      }
      *v15 = 0;
    }
LABEL_26:
    if ( v8 < 0 )
      goto LABEL_61;
    v20 = (*((_BYTE *)this + 628) & 0x30) == 0;
    v8 = 0;
    v28 = pv;
    if ( !v20 )
    {
      v21 = *((_QWORD *)this + 8);
      v30 = 1879048192;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v21 + 72LL))(v21, 1LL, &v28, &v30);
      if ( v8 >= 0 )
      {
        if ( (v30 & 0x50000000) == 0 )
        {
          v8 = -2147467259;
LABEL_61:
          v22 = 1;
          goto LABEL_34;
        }
        if ( (v30 & 0x20000000) == 0 && (*((_BYTE *)this + 628) & 0x20) != 0 )
          v8 = -2147467259;
      }
    }
    if ( v8 < 0 )
      goto LABEL_61;
    v22 = 0;
LABEL_34:
    CoTaskMemFree(pv);
    if ( !v22 )
    {
      if ( !v8 )
        break;
LABEL_45:
      if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
        break;
    }
  }
  if ( !v8 )
  {
LABEL_37:
    v8 = SHStrDupW(psz, a3);
    if ( !v8 )
    {
      if ( a4 )
        *a4 = 1;
    }
  }
  return (unsigned int)v8;
}
