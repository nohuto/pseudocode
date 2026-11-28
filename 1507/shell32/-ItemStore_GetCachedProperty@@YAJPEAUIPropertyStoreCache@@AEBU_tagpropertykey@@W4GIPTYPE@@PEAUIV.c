/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CBF58
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CC404 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CC57C (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1802CBC38 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CC404 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802CD3E0 (-_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROP.c)
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x1802CD4B4 (-_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct IPropertyStore *a4,
        struct IItemStore *a5,
        const struct tagITEMKEY *a6,
        struct IPropertyStore *a7,
        IShellFolder *a8,
        const ITEMIDLIST *a9,
        struct IPropertyKeyStore *a10,
        struct tagPROPVARIANT *a11)
{
  const struct tagITEMKEY *v12; // rdi
  struct IPropertyStore *v13; // rbx
  int CachedProperty; // eax
  int v15; // r13d
  int Property; // esi
  __int64 v17; // rax
  BYTE *v18; // xmm1_8
  const struct tagITEMKEY *v19; // r13
  int i; // esi
  __int64 v21; // rax
  unsigned int v23; // [rsp+50h] [rbp-91h]
  struct IShellItem2 *v25; // [rsp+80h] [rbp-61h] BYREF
  int v26; // [rsp+88h] [rbp-59h] BYREF
  struct IPropertyStore *v27; // [rsp+90h] [rbp-51h] BYREF
  struct IPropertyKeyStore *v28; // [rsp+98h] [rbp-49h] BYREF
  BOOL v29[4]; // [rsp+A0h] [rbp-41h] BYREF
  BYTE *v30; // [rsp+B0h] [rbp-31h]
  PROPVARIANT v31; // [rsp+B8h] [rbp-29h] BYREF

  v12 = a6;
  v13 = a4;
  v28 = a10;
  v27 = a4;
  v23 = a3;
  *(_QWORD *)&a11->vt = 0LL;
  a11->hVal.QuadPart = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v26, a11);
  v15 = v26;
  Property = CachedProperty;
  if ( (CachedProperty < 0 || v26) && a8 && a9 )
  {
    if ( a2->pid != 10 )
      goto LABEL_9;
    v17 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v17 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( v17 )
    {
LABEL_9:
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))a8->lpVtbl->BindToObject)(
             a8,
             a9,
             0LL,
             &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
             &v25) >= 0 )
      {
        if ( (int)_GetCachedProperty(v25, a2, v23, 0LL, v29) >= 0 )
        {
          Property = 0;
          v15 = 0;
          (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, BOOL *))(*(_QWORD *)a1 + 48LL))(a1, a2, v29);
          PropVariantClear(a11);
          v18 = v30;
          *(_OWORD *)&a11->vt = *(_OWORD *)v29;
          a11->bstrblobVal.pData = v18;
        }
        ((void (__fastcall *)(struct IShellItem2 *))v25->lpVtbl->Release)(v25);
        v12 = a6;
      }
      v13 = v27;
    }
  }
  if ( v28 )
    *(_DWORD *)v28 = v15;
  if ( Property < 0 && v23 != 1 )
  {
    v26 = 0;
    v28 = 0LL;
    if ( !v13
      || !a8
      || !a5
      || !v12
      || ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, _QWORD, struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, struct IPropertyKeyStore **))v13->lpVtbl->SetValue)(
           v27,
           a2,
           0LL,
           a5,
           v12,
           a8,
           &v28) < 0
      || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v28 + 24LL))(v28, &v26) < 0
      || v26 <= 1 )
    {
      Property = ItemStore_ExtractProperty(a2, a5, a6, a7, a8, a9, a11);
      (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
        a1,
        a2,
        a11,
        0LL);
      goto LABEL_44;
    }
    v27 = 0LL;
    if ( a7 )
    {
      v19 = a6;
      Property = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct IPropertyStore **))a7->lpVtbl->QueryInterface)(
                   a7,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v27);
    }
    else
    {
      v19 = a6;
      Property = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                   a5,
                   a6,
                   a8,
                   0LL,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v25);
      if ( Property < 0 )
      {
LABEL_42:
        ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&v27);
LABEL_44:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
        return (unsigned int)Property;
      }
      Property = _GetPropStoreForKeys(v25, v28, &v27);
      if ( Property < 0 )
        Property = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v25->lpVtbl->GetPropertyStore)(
                     v25,
                     32LL,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v27);
      ((void (__fastcall *)(struct IShellItem2 *))v25->lpVtbl->Release)(v25);
    }
    if ( Property >= 0 )
    {
      for ( i = 0; i < v26; ++i )
      {
        if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, BOOL *))(*(_QWORD *)v28 + 32LL))(
               v28,
               (unsigned int)i,
               v29) >= 0 )
        {
          if ( a2->pid != (_DWORD)v30 )
            goto LABEL_38;
          v21 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v29;
          if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v29 )
            v21 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)&v29[2];
          if ( v21 )
          {
LABEL_38:
            if ( (int)ItemStore_GetCachedPropertyWithNoBatching(a1, v29, v23, a5, v19, v27, a8, a9, 0LL, &v31) >= 0 )
              PropVariantClear(&v31);
          }
        }
      }
      Property = ItemStore_GetCachedPropertyWithNoBatching(a1, a2, v23, a5, v19, v27, a8, a9, 0LL, a11);
    }
    goto LABEL_42;
  }
  return (unsigned int)Property;
}
