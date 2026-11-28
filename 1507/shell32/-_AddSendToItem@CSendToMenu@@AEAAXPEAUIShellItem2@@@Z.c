/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1804999E0
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180498E10 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x180499FCC (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x18049A4D0 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // r14
  CSendToMenu *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  UINT v12; // edx
  UINT v13; // ecx
  HMENU v14; // rcx
  signed int Error; // eax
  __int64 v16; // [rsp+20h] [rbp-49h]
  struct SENDTOITEM *v17; // [rsp+28h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  MENUITEMINFOW mii; // [rsp+40h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, (void **)&v17) >= 0 )
  {
    v4 = v17;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v17 + 2) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        StringCchCopyW((char *)v4 + 34, 128LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v17) >= 0 )
      {
        LODWORD(v16) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v7, v6, v8) + 48);
        HIDWORD(v16) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v16, v9, v10) + 52);
        (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(
          v17,
          v16,
          536870916LL,
          (__int64)v4 + 24);
        (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      *(_DWORD *)v4 = -1441927155;
      if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
      {
        *((_QWORD *)v4 + 1) = (char *)v4 + 34;
      }
      else
      {
        *((_WORD *)v4 + 16) = 38;
        *((_QWORD *)v4 + 1) = (char *)v4 + 32;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(*((_QWORD *)v4 + 1) + 2 * v11) );
      *((_DWORD *)v4 + 1) = v11;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v12 = *((_DWORD *)this + 16);
      v13 = v12 + *((_DWORD *)this + 23);
      mii.dwTypeData = (LPWSTR)((char *)v4 + 34);
      mii.wID = v13;
      v14 = (HMENU)*((_QWORD *)this + 10);
      *(_QWORD *)&mii.fMask = 483LL;
      mii.fState = 0;
      mii.dwItemData = (ULONG_PTR)v4;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
      if ( *((_DWORD *)this + 17) == 1 )
      {
        if ( SetMenuItemInfoW(v14, 0, 1, &mii) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        *((_DWORD *)this + 17) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v14, v12, 1, &mii) )
        {
LABEL_22:
          *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
          v4 = 0LL;
          ++*((_DWORD *)this + 16);
          goto LABEL_23;
        }
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
        goto LABEL_22;
    }
LABEL_23:
    CSendToMenu::_FreeSendToItem(v5, v4);
  }
}
