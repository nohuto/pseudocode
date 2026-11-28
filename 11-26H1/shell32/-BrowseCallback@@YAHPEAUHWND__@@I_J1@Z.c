/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804E2670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_void___ @ 0x1804E20EC (MessageBoxHelper--ShellMessageBoxTextScaled_void___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int (__fastcall **v11)(const ITEMIDLIST *, GUID *, __int64 *); // rax
  __int64 v12; // r8
  bool v14; // zf
  _BOOL8 v15; // r15
  int v16; // r8d
  __int64 v17; // rdx
  LPARAM v18; // r9
  UINT v19; // edx
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (*(_DWORD *)(a4 + 8) != 0) + 30381LL);
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      ILFree(ppidl);
    }
    v19 = 1127;
    v18 = **(_QWORD **)a4;
    goto LABEL_28;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && a3 )
        {
          v11 = *(int (__fastcall ***)(const ITEMIDLIST *, GUID *, __int64 *))&a3->mkid.cb;
          v20 = 0LL;
          if ( (*v11)(a3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v20) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(
              v20,
              (*(_QWORD *)(a4 + 24) + 32LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a4 + 24) >> 64));
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
        return 0LL;
      }
      v12 = 8463LL;
    }
    else
    {
      v12 = 8450LL;
    }
    MessageBoxHelper::ShellMessageBoxTextScaled_void___((__int64)hWnd, hWnd, (const WCHAR *)v12);
    return 1LL;
  }
  if ( a3 && a4 )
  {
    v14 = *(_DWORD *)(a4 + 8) == 0;
    ppidl = 0LL;
    if ( v14 || (v15 = 0LL, !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3)) )
    {
      v15 = 0LL;
      if ( SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppidl) >= 0 )
      {
        v20 = 0LL;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, HWND, GUID *, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 64LL))(
               ppidl,
               hWnd,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v20) >= 0 )
        {
          v16 = *(_DWORD *)(a4 + 8);
          v17 = *(_QWORD *)(a4 + 16);
          v22 = (v16 != 0) + 1;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 v17,
                 v16 != 0 ? 5 : 9,
                 0LL,
                 &v22) >= 0 )
          {
            v15 = v22 != 0;
            (*(void (**)(void))(*(_QWORD *)v20 + 40LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
    }
    v18 = v15;
    v19 = 1125;
LABEL_28:
    SendMessageW(hWnd, v19, 0LL, v18);
  }
  return 0LL;
}
