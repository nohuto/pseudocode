/*
 * XREFs of ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1802CBC38
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CBF58 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DisplayNameOfAsBSTR @ 0x1804EDC94 (DisplayNameOfAsBSTR.c)
 */

__int64 __fastcall ItemStore_ExtractProperty(
        const struct _tagpropertykey *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IPropertyStore *a4,
        IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        struct tagPROPVARIANT *a7)
{
  HRESULT v10; // esi
  DWORD pid; // ecx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-18h] BYREF

  pidl = a6;
  *(_QWORD *)SecuritySet = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemStore_ExtractProperty_Start);
  v10 = -2147467259;
  if ( psfParent && pidl )
  {
    pid = a1->pid;
    if ( pid == 10 )
    {
      v12 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v12 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( !v12 )
        goto LABEL_13;
    }
    if ( pid )
      goto LABEL_42;
    v13 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Folder_ColumnID_0;
    if ( *(_QWORD *)&a1->fmtid.Data1 == PKEY_Folder_ColumnID_0 )
      v13 = *(_QWORD *)a1->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v13 )
    {
LABEL_42:
      if ( pid == 25 )
      {
        v14 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
        if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
          v14 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
        if ( !v14 )
        {
          lpVtbl = psfParent->lpVtbl;
          LODWORD(v17) = 2130427903;
          v10 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
                  psfParent,
                  1LL,
                  &pidl,
                  &v17);
          if ( v10 >= 0 )
          {
            a7->vt = 19;
            a7->lVal = v17 & 0x7EFBBFFF;
            v10 = 0;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
LABEL_13:
      v10 = DisplayNameOfAsBSTR(psfParent, pidl, a3, &a7->decVal.Lo32);
      if ( v10 >= 0 )
      {
        a7->vt = 8;
        goto LABEL_37;
      }
    }
  }
  if ( a4 )
    v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, struct tagPROPVARIANT *))a4->lpVtbl->GetValue)(
            a4,
            a1,
            a7);
  if ( v10 < 0 )
  {
    if ( a2
      && *(_QWORD *)SecuritySet
      && psfParent
      && (*(int (__fastcall **)(struct IItemStore *, _QWORD, IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           *(_QWORD *)SecuritySet,
           psfParent,
           0LL,
           &GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
           &v17) >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
              v17,
              a1,
              2LL,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v10 < 0 )
    {
      if ( psfParent )
      {
        if ( pidl )
        {
          v10 = SHCreateItemWithParent(
                  0LL,
                  psfParent,
                  pidl,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (void **)SecuritySet);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**(_QWORD **)SecuritySet
                                                                                             + 80LL))(
                    *(_QWORD *)SecuritySet,
                    a1,
                    1LL);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
                      v17,
                      a1,
                      a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
      }
    }
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemStore_ExtractProperty_Stop);
  return (unsigned int)v10;
}
