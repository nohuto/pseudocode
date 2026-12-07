/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromKnownLastError
 *     ShouldAllowLibraryEditing
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(
        CIncludeInLibraryContextMenuHelper *this,
        struct IShellItem **a2,
        unsigned int a3)
{
  unsigned int v3; // r12d
  int Error; // edi
  unsigned int v6; // r15d
  UINT v7; // r14d
  void *v8; // rcx
  char *v9; // rbx
  struct IShellItem *v10; // rcx
  struct IShellItem *v11; // rcx
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  UINT v15; // ecx
  HMENU v16; // rcx
  BOOL inserted; // eax
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-59h]
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-41h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-39h] BYREF

  v3 = a3;
  Error = 0;
  v6 = 0;
  v7 = 0;
  if ( a3 >= 0x20 )
  {
    v3 = 32;
  }
  if ( v3 )
  {
    do
    {
      if ( Error < 0 )
      {
        break;
      }
      if ( ShouldAllowLibraryEditing(a2[v6]) )
      {
        pv = 0LL;
        Error = CTLocalAllocPolicy::Alloc(v8, 64, 0x128uLL, &pv);
        if ( Error >= 0 )
        {
          v9 = (char *)pv;
          Error = SHGetIDListFromObject((IUnknown *)a2[v6], (LPITEMIDLIST *)pv + 2);
          if ( Error >= 0 )
          {
            v10 = a2[v6];
            pv = 0LL;
            if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v10->lpVtbl->GetDisplayName)(v10, 0LL, &pv) >= 0 )
            {
              StringCchCopyW((unsigned __int16 *)v9 + 17, 0x80uLL, (unsigned __int16 *)pv);
              CoTaskMemFree(pv);
            }
            v11 = a2[v6];
            v23 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                   v11,
                   &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                   &v23) >= 0 )
            {
              LODWORD(v20) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + 56);
              HIDWORD(v20) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v20) + 60);
              (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v23 + 24LL))(
                v23,
                v20,
                536870916LL,
                v9 + 24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            if ( *((_WORD *)v9 + 17) )
            {
              *(_DWORD *)v9 = -1441927155;
              Error = 0;
              if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
              {
                *((_QWORD *)v9 + 1) = v9 + 34;
                v13 = v9 + 34;
              }
              else
              {
                v13 = v9 + 32;
                *((_WORD *)v9 + 16) = 38;
                *((_QWORD *)v9 + 1) = v9 + 32;
              }
              v14 = -1LL;
              do
              {
                ++v14;
              }
              while ( *(_WORD *)&v13[2 * v14] );
              *((_DWORD *)v9 + 1) = v14;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              *(_QWORD *)&mii.fMask = 483LL;
              mii.fState = 0;
              mii.dwItemData = (ULONG_PTR)v9;
              v15 = v7 + *((_DWORD *)this + 67);
              mii.dwTypeData = (LPWSTR)(v9 + 34);
              mii.wID = v15;
              v16 = (HMENU)*((_QWORD *)this + 34);
              mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
              if ( v7 )
              {
                inserted = InsertMenuItemW(v16, v7, 1, &mii);
              }
              else
              {
                inserted = SetMenuItemInfoW(v16, 0, 1, &mii);
              }
              if ( inserted || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                v18 = v7++;
                *((_QWORD *)this + v18 + 1) = v9;
                v9 = 0LL;
              }
            }
          }
          _FreeIncludeInLibraryItem(v9);
        }
      }
      ++v6;
    }
    while ( v6 < v3 );
  }
  return (unsigned int)Error;
}
