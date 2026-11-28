/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18051D64C
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x18051C720 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18051D3E0 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18052885C (ShouldAllowLibraryEditing.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  char *v15; // rax
  __int64 v16; // rcx
  UINT v17; // ecx
  HMENU v18; // rcx
  BOOL inserted; // eax
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-59h]
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-39h] BYREF

  v3 = a3;
  Error = 0;
  v6 = 0;
  v7 = 0;
  if ( a3 >= 0x20 )
    v3 = 32;
  if ( v3 )
  {
    do
    {
      if ( Error < 0 )
        break;
      if ( (unsigned int)ShouldAllowLibraryEditing(a2[v6]) )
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
            v25 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                   v11,
                   &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                   &v25) >= 0 )
            {
              LODWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 56);
              HIDWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v22, v14) + 60);
              (*(void (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v25 + 24LL))(
                v25,
                v22,
                536870916LL,
                v9 + 24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            if ( *((_WORD *)v9 + 17) )
            {
              *(_DWORD *)v9 = -1441927155;
              Error = 0;
              if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
              {
                *((_QWORD *)v9 + 1) = v9 + 34;
                v15 = v9 + 34;
              }
              else
              {
                v15 = v9 + 32;
                *((_WORD *)v9 + 16) = 38;
                *((_QWORD *)v9 + 1) = v9 + 32;
              }
              v16 = -1LL;
              do
                ++v16;
              while ( *(_WORD *)&v15[2 * v16] );
              *((_DWORD *)v9 + 1) = v16;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              *(_QWORD *)&mii.fMask = 483LL;
              mii.fState = 0;
              mii.dwItemData = (ULONG_PTR)v9;
              v17 = v7 + *((_DWORD *)this + 67);
              mii.dwTypeData = (LPWSTR)(v9 + 34);
              mii.wID = v17;
              v18 = (HMENU)*((_QWORD *)this + 34);
              mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
              if ( v7 )
                inserted = InsertMenuItemW(v18, v7, 1, &mii);
              else
                inserted = SetMenuItemInfoW(v18, 0, 1, &mii);
              if ( inserted || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                v20 = v7++;
                *((_QWORD *)this + v20 + 1) = v9;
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
