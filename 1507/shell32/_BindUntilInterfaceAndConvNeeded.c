/*
 * XREFs of _BindUntilInterfaceAndConvNeeded @ 0x1804F5CB4
 * Callers:
 *     ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804F3D70 (-_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall BindUntilInterfaceAndConvNeeded(
        const ITEMIDLIST *Src,
        int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        __int64 a4,
        ITEMIDLIST *pidl)
{
  void **ppv; // r12
  int v7; // esi
  char v8; // r15
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  int v12; // [rsp+88h] [rbp+48h] BYREF
  struct _ITEMIDLIST_RELATIVE **v13; // [rsp+90h] [rbp+50h]
  IShellFolder *psf; // [rsp+98h] [rbp+58h] BYREF

  v13 = a3;
  v12 = a2;
  ppv = (void **)pidl;
  *a3 = 0LL;
  psf = 0LL;
  *ppv = 0LL;
  v7 = STORAGE_SHGetDesktopFolderWorker(&psf);
  if ( v7 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( !Src || !Src->mkid.cb )
        break;
      if ( v8 )
        goto LABEL_21;
      v7 = SHILCloneFirst(Src, &pidl);
      if ( v7 < 0 )
        goto LABEL_25;
      if ( SHBindToObject(psf, pidl, 0LL, &GUID_51737562_4f12_4b7a_a3a0_6e9efe465e1e, ppv) >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))*ppv)(
               *ppv,
               &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
               &v11);
        if ( v7 < 0 )
          goto LABEL_13;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 32LL))(v11, &v12) < 0 || (v8 = 1, v12 == 1) )
          v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !v8 )
        {
LABEL_13:
          (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 16LL))(*ppv);
          *ppv = 0LL;
        }
      }
      Src = (const ITEMIDLIST *)((char *)Src + Src->mkid.cb);
      if ( !v8 )
      {
        if ( Src )
        {
          if ( Src->mkid.cb )
          {
            v7 = SHBindToObject(psf, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
            if ( v7 >= 0 )
            {
              IUnknown_Set((IUnknown **)&psf, punk);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
      CoTaskMemFree(pidl);
    }
    while ( v7 >= 0 );
    if ( v8 )
    {
LABEL_21:
      v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, v13);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 16LL))(*ppv);
        *ppv = 0LL;
      }
      goto LABEL_25;
    }
    if ( v7 >= 0 )
      v7 = -2147467262;
LABEL_25:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v7;
}
