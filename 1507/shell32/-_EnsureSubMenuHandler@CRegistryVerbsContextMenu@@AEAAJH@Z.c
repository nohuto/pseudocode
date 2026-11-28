/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x18032D8C8
 * Callers:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z @ 0x18032E118 (-_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18032E18C (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HRESULT Instance; // esi
  PVOID ItemPtr; // rax
  __int64 v6; // r12
  _QWORD *v7; // rax
  unsigned int v8; // edi
  IUnknown *v9; // rdi
  IUnknown **v10; // rax
  IUnknown **v11; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-40h] BYREF

  Instance = -2147467259;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2) + 22) )
  {
    return 0;
  }
  else
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2);
    v6 = *((_QWORD *)ItemPtr + 20);
    if ( v6 )
    {
      DeleteMenu(*((HMENU *)ItemPtr + 20), 0, 0x400u);
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0LL,
                   &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        v7 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2);
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     v7[23]);
        if ( Instance >= 0 )
        {
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &punk);
          if ( Instance >= 0 )
          {
            IUnknown_SetSite(punk, (IUnknown *)this + 3);
            IShellExtInit_Initialize(
              (COpenWithMenu *)punk,
              0LL,
              *((struct IDataObject **)this + 11),
              *((HKEY *)this + 14));
            v8 = *((_DWORD *)this + 40) + *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2) + 42);
            Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, unsigned int, _DWORD))punk->lpVtbl[1].QueryInterface)(
                         punk,
                         v6,
                         0LL,
                         v8,
                         v8 + 15,
                         0);
            if ( Instance >= 0 )
            {
              v9 = punk;
              Instance = 0;
              v10 = (IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), a2);
              if ( v10 )
              {
                v11 = v10 + 22;
                IUnknown_SetSite(v10[22], 0LL);
                IUnknown_Set(v11, v9);
              }
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  return (unsigned int)Instance;
}
