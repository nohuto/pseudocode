/*
 * XREFs of ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802B86D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802B6C44 (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BA3A0 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x1804F16F4 (WrapInfotip.c)
 */

__int64 __fastcall CBitBucket::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  CBitBucketData *v7; // rdi
  __int64 v11; // rax
  CBitBucketData *v12; // rax
  int v13; // esi
  __int64 v14; // rax
  char *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // r12
  __int64 v19; // rax
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-61h] BYREF
  void *v23; // [rsp+B0h] [rbp-11h] BYREF

  v7 = 0LL;
  *ppv = 0LL;
  if ( !a3 )
    goto LABEL_10;
  v11 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v11 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v11 )
  {
LABEL_10:
    v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v14 )
    {
      v16 = *(_QWORD *)&IID_IDropTarget.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&IID_IDropTarget.Data1 == *(_QWORD *)&riid->Data1 )
        v16 = *(_QWORD *)IID_IDropTarget.Data4 - *(_QWORD *)riid->Data4;
      if ( !v16 )
        return (unsigned int)-2147467259;
      v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
        v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
      if ( v17 )
      {
        if ( a3 == 1 )
        {
          v18 = (char *)(this - 8);
          v13 = CBitBucket::_FolderFromIDList(
                  (CBitBucket *)(this - 8),
                  *a4,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v23);
          if ( v13 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMIDLIST_RELATIVE **, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)v23 + 80LL))(
                    v23,
                    a2,
                    1LL,
                    a4,
                    riid,
                    a6,
                    ppv);
            if ( v13 >= 0 )
            {
              v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
              if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
                v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
              if ( !v19 )
                WrapInfotip(this & -(__int64)(v18 != 0LL), *a4, &PKEY_Recycle_DeletedFrom, *ppv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        else
        {
          return (unsigned int)-2147467263;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      pdcm.hwnd = a2;
      v15 = (char *)(this - 8);
      if ( v15 )
        pdcm.pcmcb = (IContextMenuCB *)(this + 32);
      else
        pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 80);
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(v15 != 0LL));
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  else
  {
    v12 = (CBitBucketData *)DirectUI::HAllocAndZero((DirectUI *)0x838);
    if ( v12 )
      v7 = CBitBucketData::CBitBucketData(v12, (struct CBitBucket *)(this - 8), a3, a4);
    if ( v7 )
    {
      v13 = (**(__int64 (__fastcall ***)(CBitBucketData *, const struct _GUID *, void **))v7)(v7, riid, ppv);
      (*(void (__fastcall **)(CBitBucketData *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v13;
}
