/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1803CEC90
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x1803CF118 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  const ITEMIDLIST *v6; // rcx
  __int64 v7; // rdx
  const ITEMIDLIST *v8; // rdx
  void *v9; // rcx
  __int64 v10; // r9
  const WCHAR *v11; // r8
  const WCHAR *v12; // rax
  char *v13; // r10
  int v14; // edx
  int v15; // ecx
  void (*v16)(void); // rax
  const ITEMIDLIST *v17; // rcx
  unsigned int v18; // edx
  int v19; // esi
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST v24; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 2), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 332, String) )
  {
    v5 = lstrcmpiW((LPCWSTR)this + 332, String);
    if ( *((_DWORD *)this + 321) )
    {
      if ( a2 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        ppv = 0LL;
        ppidlLast = 0LL;
        if ( SHBindToParent(v6, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          v7 = *((_QWORD *)this + 2);
          pidl = 0LL;
          if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST, WCHAR *, int, LPITEMIDLIST *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 v7,
                 ppidlLast,
                 String,
                 1,
                 &pidl) < 0 )
          {
            *((_DWORD *)this + 321) = 0;
          }
          else
          {
            v8 = pidl;
            v9 = ppv;
            *((_DWORD *)this + 321) = 1;
            if ( DisplayNameOfW((__int64)v9, v8, 0x8000u, String, 0x104u) >= 0 )
            {
              v10 = *((_QWORD *)this + 3);
              v11 = &pszStart;
              v12 = &pszStart;
              if ( v10 )
                v12 = (const WCHAR *)*((_QWORD *)this + 3);
              v13 = (char *)((char *)String - (char *)v12);
              do
              {
                v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
                v15 = *v12 - v14;
                if ( v15 )
                  break;
                ++v12;
              }
              while ( v14 );
              if ( v15 )
              {
                if ( v10 )
                  v11 = (const WCHAR *)*((_QWORD *)this + 3);
                SHChangeNotify(1, 0x1005u, v11, String);
              }
            }
            ILFree(pidl);
          }
          v16 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_27:
          v16();
        }
      }
      else if ( v5 )
      {
        v17 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        pidl = 0LL;
        if ( SHBindToParent(v17, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pidl, 0LL) >= 0 )
        {
          ppidlLast = 0LL;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                 pidl,
                 *((_QWORD *)this + 2),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_25;
          v24 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v19 = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)&pidl->mkid.cb
                                                                                           + 72LL))(
                  pidl,
                  1LL,
                  &v24,
                  &ppv);
          if ( v19 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v18);
          ILFree((LPITEMIDLIST)ppidlLast);
          if ( v19 < 0 )
LABEL_25:
            *((_DWORD *)this + 321) = 1;
          v16 = *(void (**)(void))(*(_QWORD *)&pidl->mkid.cb + 16LL);
          goto LABEL_27;
        }
      }
    }
  }
  return *((unsigned int *)this + 321);
}
