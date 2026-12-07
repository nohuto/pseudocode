/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  LPITEMIDLIST *v4; // rax
  LPITEMIDLIST *v5; // rbx
  struct IShellItem2Vtbl *lpVtbl; // rax
  void *v7; // rcx
  _WORD *v8; // rax
  _WORD *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  _WORD *v12; // rdx
  struct IShellItem2Vtbl *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // rcx
  __int64 v17; // rax
  UINT v18; // edx
  HBITMAP v19; // rax
  HMENU v20; // rcx
  signed int Error; // eax
  __int64 v22; // [rsp+30h] [rbp-49h]
  __int64 v23; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-29h] BYREF

  if ( *((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2) )
  {
    v4 = (LPITEMIDLIST *)LocalAlloc(0x40u, 0x128uLL);
    v5 = v4;
    if ( v4 )
    {
      if ( SHGetIDListFromObject(a2, v4 + 2) >= 0 )
      {
        lpVtbl = (struct IShellItem2Vtbl *)a2->lpVtbl;
        pv[0] = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(a2, 0LL, pv) >= 0 )
        {
          v7 = pv[0];
          v8 = (_WORD *)v5 + 17;
          v9 = pv[0];
          v10 = 2147483646LL;
          v11 = 128LL;
          do
          {
            if ( !v10 )
            {
              break;
            }
            if ( !*v9 )
            {
              break;
            }
            *v8++ = *v9++;
            --v10;
            --v11;
          }
          while ( v11 );
          v12 = v8 - 1;
          if ( v11 )
          {
            v12 = v8;
          }
          *v12 = 0;
          CoTaskMemFree(v7);
        }
        v13 = (struct IShellItem2Vtbl *)a2->lpVtbl;
        v23 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v13->QueryInterface)(
               a2,
               &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
               &v23) >= 0 )
        {
          LODWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14) + 56);
          HIDWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v22) + 60);
          (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v23 + 24LL))(
            v23,
            v22,
            536870916LL,
            (char *)v5 + 24);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        *(_DWORD *)v5 = -1441927155;
        if ( StrChrW((PCWSTR)v5 + 17, 0x26u) )
        {
          v15 = 34LL;
        }
        else
        {
          *((_WORD *)v5 + 16) = 38;
          v15 = 32LL;
        }
        v16 = (char *)v5 + v15;
        v17 = -1LL;
        v5[1] = (LPITEMIDLIST)v16;
        do
        {
          ++v17;
        }
        while ( *(_WORD *)&v16[2 * v17] );
        *((_DWORD *)v5 + 1) = v17;
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v18 = *((_DWORD *)this + 16);
        v19 = (HBITMAP)v5[3];
        mi.wID = v18 + *((_DWORD *)this + 23);
        v20 = (HMENU)*((_QWORD *)this + 10);
        *(_QWORD *)&mi.fMask = 483LL;
        mi.fState = 0;
        mi.dwItemData = (ULONG_PTR)v5;
        mi.dwTypeData = (LPWSTR)v5 + 17;
        mi.hbmpItem = v19;
        if ( *((_DWORD *)this + 17) == 1 )
        {
          if ( SetMenuItemInfoW(v20, 0, 1, &mi) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          *((_DWORD *)this + 17) = 2;
        }
        else
        {
          if ( InsertMenuItemW(v20, v18, 1, &mi) )
          {
LABEL_20:
            *((_QWORD *)this + (*((_DWORD *)this + 16))++ + 14) = v5;
            return;
          }
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
        {
          goto LABEL_20;
        }
      }
      ILFree(v5[2]);
      DeleteObject(v5[3]);
      LocalFree(v5);
    }
  }
}
