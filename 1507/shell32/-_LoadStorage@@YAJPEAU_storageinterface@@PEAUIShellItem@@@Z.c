/*
 * XREFs of ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x18050F124
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x18050EBA8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 */

__int64 __fastcall _LoadStorage(struct _storageinterface *a1, struct IShellItem *a2)
{
  int v4; // r14d
  LPBC v5; // rdi
  IBindCtx *v7; // [rsp+50h] [rbp+20h] BYREF
  LPBC v8; // [rsp+60h] [rbp+30h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)a1 + 2) )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IBindCtx **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_Storage,
           &GUID_0000000b_0000_0000_c000_000000000046,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, IBindCtx *))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), v7);
      if ( v4 >= 0 )
      {
        *((_QWORD *)a1 + 3) = v7;
        return (unsigned int)v4;
      }
      v5 = v7;
LABEL_18:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, IBindCtx **))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, IBindCtx *, __int64))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, v7, 65570LL);
      if ( v4 < 0 )
        CoTaskMemFree(v7);
      else
        *((_QWORD *)a1 + 1) = v7;
    }
  }
  else if ( *((_QWORD *)a1 + 4) )
  {
    v4 = BindCtx_SetMode(0LL, 65570, &v8);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, IBindCtx **))a2->lpVtbl->BindToHandler)(
             a2,
             v8,
             &BHID_Stream,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, IBindCtx *))(**((_QWORD **)a1 + 4) + 40LL))(*((_QWORD *)a1 + 4), v7);
        if ( v4 < 0 )
          ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
        else
          *((_QWORD *)a1 + 5) = v7;
      }
      v5 = v8;
      goto LABEL_18;
    }
  }
  return (unsigned int)v4;
}
