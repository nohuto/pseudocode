/*
 * XREFs of ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIContextMenuCB@@PEAUIDataObject@@IPEAI@Z @ 0x1802DCACC
 * Callers:
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x1802DD044 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
        LPCWSTR *this,
        HMENU a2,
        HWND a3,
        struct IContextMenuCB *a4,
        struct IDataObject *a5,
        unsigned int a6,
        unsigned int *a7)
{
  struct IContextMenuCB *v7; // rbx
  int v9; // esi
  int MenuItemCount; // r15d
  signed int i; // r14d
  HRESULT (__stdcall *CallBack)(IContextMenuCB *, IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rdi
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszStr1; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v19[158]; // [rsp+B2h] [rbp-4Eh] BYREF

  v7 = a4;
  *a7 = -1;
  if ( *((_DWORD *)this + 28) )
  {
    v9 = -2147023728;
    MenuItemCount = GetMenuItemCount(a2);
    for ( i = 0; i < MenuItemCount; ++i )
    {
      if ( v9 >= 0 )
        break;
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 19;
      if ( GetMenuItemInfoW(a2, i, 1024, &mii) )
      {
        if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 )
        {
          if ( mii.wID )
          {
            if ( (mii.fState & 3) == 0 )
            {
              pszStr1 = 0;
              memset_0(v19, 0, sizeof(v19));
              CallBack = v7->lpVtbl->CallBack;
              v7 = a4;
              if ( ((int (__fastcall *)(struct IContextMenuCB *, _QWORD, HWND, struct IDataObject *, int, __int64, WCHAR *))CallBack)(
                     a4,
                     0LL,
                     a3,
                     a5,
                     15,
                     (unsigned __int16)(LOWORD(mii.wID) - 1) | 0x500000LL,
                     &pszStr1) >= 0
                && !StrCmpICW(&pszStr1, this[13]) )
              {
                v9 = 0;
                *a7 = mii.wID;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
