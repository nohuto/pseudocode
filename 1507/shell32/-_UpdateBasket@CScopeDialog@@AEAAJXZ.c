/*
 * XREFs of ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180384FF4
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1803827B0 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180384744 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803853C4 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180381C18 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18038404C (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 */

__int64 __fastcall CScopeDialog::_UpdateBasket(CScopeDialog *this)
{
  int i; // esi
  __int64 v3; // rdi
  unsigned int v4; // r15d
  IUnknown *v5; // rdi
  _DWORD *v6; // rax
  unsigned int *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rax
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  IUnknown *ppunk; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-14h] BYREF

  i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15));
  if ( *((_QWORD *)this + 19) )
  {
    v3 = *((_QWORD *)this + 18);
    ppunk = 0LL;
    v4 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v17); i >= 0; ++v4 )
    {
      if ( v4 >= v17
        || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 18) + 32LL))(
             *((_QWORD *)this + 18),
             v4,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &punk) )
      {
        break;
      }
      i = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))punk->lpVtbl[5].QueryInterface)(
            punk,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v14);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v16);
        if ( i >= 0 && v16 == 1 )
        {
          if ( (int)CScopeDialog::_AddItemToBasket(this, v14) >= 0 )
            IUnknown_Set(&ppunk, punk);
        }
        else
        {
          i = CScopeDialog::_ModifyExclusion(this, PKA_APPEND, v14, (struct IScopeItem *)ppunk);
        }
        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v5 = ppunk;
    ppunk = 0LL;
    if ( v5 )
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( i >= 0 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( (_DWORD)v6 )
    {
      v7 = (unsigned int *)*((_QWORD *)this + 20);
      v8 = v7 ? *v7 : 0LL;
      i = STORAGE_SHCreateShellItemArrayFromIDLists(v8, *((_QWORD *)v7 + 1), &ppunk);
      if ( i >= 0 )
      {
        v9 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v10 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))ppunk->lpVtbl[2].Release)(
                ppunk,
                v11,
                &v14);
          if ( i >= 0 )
          {
            CScopeDialog::_AddItemToBasket(this, v14);
            ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
          }
          ++v11;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
  }
  return (unsigned int)i;
}
