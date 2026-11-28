/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804CCD74
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1804CBD70 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804CCB54 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  IUnknown **v3; // rsi
  int Error; // ebx
  unsigned int v5; // r15d
  UINT v6; // r12d
  unsigned int v7; // r13d
  unsigned int v8; // edi
  HMENU v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // rax
  UINT v20; // ecx
  HMENU v21; // rcx
  HMENU *v22; // rdi
  __int64 v23; // rax
  int SystemMetrics; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  struct IShellItem **v29; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HICON hIcon; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v32; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  MENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF

  v29 = a2;
  v3 = (IUnknown **)a2;
  Error = 0;
  v5 = 0;
  v6 = 0;
  v7 = 32;
  if ( (unsigned int)(a3 + 1) < 0x20 )
    v7 = a3 + 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      v8 = v7 - 1;
      if ( v5 >= v7 - 1 || (unsigned int)ShouldAllowLibraryEditing(*v3) )
      {
        Error = CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, &hMem);
        if ( Error >= 0 )
          break;
      }
LABEL_34:
      ++v3;
      ++v5;
      v29 = (struct IShellItem **)v3;
      if ( v5 >= v7 )
        return (unsigned int)Error;
    }
    v9 = (HMENU)hMem;
    if ( v5 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject(*v3, (LPITEMIDLIST *)hMem + 2);
    if ( Error < 0 )
      goto LABEL_33;
    if ( v5 >= v8 )
    {
      SystemMetrics = GetSystemMetrics(49);
      v17 = SystemMetrics;
      v27 = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, v17, v27, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, 0, v18, &SystemMetrics, (_QWORD *)v9 + 3);
        DestroyIcon(hIcon);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)v9 + 17, 128);
    }
    else
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))(*v3)->lpVtbl[1].Release)(*v3, 0LL, &pv) >= 0 )
      {
        StringCchCopyW((char *)v9 + 34, 128LL, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 **))(*v3)->lpVtbl->QueryInterface)(
             *v3,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v32) >= 0 )
      {
        LODWORD(v28) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10, v12) + 48);
        v15 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v28, v13, v14) + 52);
        v16 = *v32;
        HIDWORD(v28) = v15;
        (*(void (__fastcall **)(__int64 *, __int64, __int64, HMENU))(v16 + 24))(v32, v28, 536870916LL, v9 + 6);
        (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
        v3 = (IUnknown **)v29;
      }
      v8 = v7 - 1;
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
    }
    else
    {
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = v9 + 8;
    }
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * v19) );
    *((_DWORD *)v9 + 1) = v19;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.dwTypeData = (LPWSTR)v9 + 17;
    Error = 0;
    *(_QWORD *)&mii.fMask = 483LL;
    mii.fState = 0;
    v20 = v6 + *((_DWORD *)this + 67);
    mii.dwItemData = (ULONG_PTR)v9;
    mii.wID = v20;
    v21 = this[34];
    mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v6 )
    {
      if ( !InsertMenuItemW(v21, v6, 1, &mii) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_33;
      }
      if ( v5 == v8 )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v22 = this;
        mi.fMask = 256;
        mi.fType = 2048;
        Error = 0;
        if ( InsertMenuItemW(this[34], v6, 1, &mi) )
          goto LABEL_32;
        Error = ResultFromKnownLastError();
LABEL_31:
        if ( Error >= 0 )
          goto LABEL_32;
LABEL_33:
        _FreeIncludeInLibraryItem((LPVOID *)v9);
        goto LABEL_34;
      }
    }
    else
    {
      if ( SetMenuItemInfoW(v21, 0, 1, &mii) )
      {
        v22 = this;
LABEL_32:
        v23 = v6++;
        v22[v23 + 1] = v9;
        v9 = 0LL;
        hMem = 0LL;
        goto LABEL_33;
      }
      Error = ResultFromKnownLastError();
    }
    v22 = this;
    goto LABEL_31;
  }
  return (unsigned int)Error;
}
