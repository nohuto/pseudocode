/*
 * XREFs of ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x180356728
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x180355610 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355998 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_RegisterNotifications(CItemHandlerCache *this, LPCITEMIDLIST *a2)
{
  HWND v4; // rcx
  _DWORD *v5; // rax
  HRESULT v6; // esi
  struct IShellItem *v8; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-28h] BYREF
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 2);
    v6 = 0;
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( !(_DWORD)v5 )
      SetTimer(v4, 1uLL, 0xEA60u, 0LL);
  }
  else
  {
    v6 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( v6 >= 0
    && (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&a2[4]->mkid.cb)(
         a2[4],
         &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
    v6 = SHBindToParent(a2[1], &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL);
    if ( v6 >= 0 )
    {
      v6 = SHGetItemFromObject((IUnknown *)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8);
      if ( v6 >= 0 )
      {
        v6 = CItemHandlerCache::_AddToRegistrationList(this, v8, 0);
        if ( v6 >= 0 )
        {
          v6 = STORAGE_SHGetDesktopFolderWorker(&punk);
          if ( v6 >= 0 )
          {
            v6 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9);
            if ( v6 >= 0 )
            {
              v6 = CItemHandlerCache::_AddToRegistrationList(this, v9, 1);
              ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
