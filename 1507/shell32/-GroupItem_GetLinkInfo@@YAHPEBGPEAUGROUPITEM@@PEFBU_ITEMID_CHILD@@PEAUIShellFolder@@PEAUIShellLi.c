/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18049D570
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18049C8EC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     PathGetShortPath @ 0x18021DD50 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18049B748 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        LPCWSTR pszDir,
        LPCWSTR *a2,
        const struct _ITEMID_CHILD *a3,
        IShellFolder *psf,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // r14d
  __int64 v11; // r8
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v13; // rax
  struct IShellLinkWVtbl *v14; // rax
  bool v15; // zf
  char *v16; // rdx
  _DWORD v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszDest[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v21[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  v9 = 0;
  memset_0(a2, 0, 0x30uLL);
  if ( (unsigned int)SHGetAttributesWithBindCtx(psf, (const ITEMIDLIST *)a3, v11, 0x10000) )
  {
    if ( DisplayNameOfW((CControlPanelCategoryFolder *)psf, a3, 0, pszSrch, 0x104u) >= 0 )
    {
      *a2 = StrDupW(pszSrch);
      PathCombineW(pszDest, pszDir, pszSrch);
      if ( (int)StringCchCatW(pszDest, 260LL, (char *)L".lnk") >= 0 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszDest, 0LL);
        lpVtbl = a5->lpVtbl;
        v20[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v20,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v20[0] )
          {
            v13 = a5->lpVtbl;
            v21[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v13->GetArguments)(a5, v21, 260LL);
            if ( (int)StringCchCopyW((char *)pszDest, 260LL, (char *)v20) >= 0 )
            {
              v9 = 1;
              if ( v21[0]
                && ((int)StringCchCatW(pszDest, 260LL, (char *)L" ") < 0
                 || (int)StringCchCatW(pszDest, 260LL, (char *)v21) < 0) )
              {
                return 0;
              }
              a2[1] = StrDupW(pszDest);
              v14 = a5->lpVtbl;
              pszDest[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))v14->GetWorkingDirectory)(
                a5,
                pszDest,
                260LL);
              if ( pszDest[0] )
              {
                if ( GetShortPathNameW(pszDest, szShortPath, 0x104u)
                  && (int)StringCchCopyW((char *)pszDest, 260LL, (char *)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              a2[2] = StrDupW(pszDest);
              ((void (__fastcall *)(struct IShellLinkW *, _DWORD *))a5->lpVtbl->GetShowCmd)(a5, v18);
              v15 = v18[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              pszDest[0] = 0;
              *((_DWORD *)a2 + 9) = v15;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, LPCWSTR *))a5->lpVtbl->GetIconLocation)(
                a5,
                pszDest,
                260LL,
                a2 + 4);
              if ( *((int *)a2 + 8) < 0 )
                *((_DWORD *)a2 + 8) = 0;
              if ( pszDest[0] )
              {
                PathGetShortPath(pszDest);
              }
              else
              {
                v16 = (char *)a2[1];
                if ( !v16 )
                {
LABEL_22:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *, LPCWSTR *))a5->lpVtbl->GetHotkey)(a5, a2 + 5);
                  return v9;
                }
                ConstructIconPath(pszDest, v16, a2[2]);
              }
              if ( pszDest[0] )
                a2[3] = StrDupW(pszDest);
              goto LABEL_22;
            }
          }
        }
      }
    }
  }
  return v9;
}
