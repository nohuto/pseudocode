/*
 * XREFs of ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1803E9530
 * Callers:
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803E99C4 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803EA1AC (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803EA2A8 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803EA538 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemTile::_GetItemPropertyValueAndText2(
        CItemTile *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        enum PROPDESC_FORMAT_FLAGS a5,
        struct tagPROPVARIANT *a6,
        unsigned __int16 **a7)
{
  HRESULT v9; // ebx
  GUID fmtid; // xmm0
  __int64 v11; // rax
  GUID v12; // xmm0
  volatile signed __int32 *v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-20h] BYREF

  v14 = 0LL;
  *a7 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, volatile signed __int32 **))a2->lpVtbl->GetPropertyStore)(
         a2,
         64LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v14);
  if ( v9 >= 0 )
  {
    fmtid = a3->fmtid;
    propkey.pid = a3->pid;
    propkey.fmtid = fmtid;
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
           v14,
           &propkey,
           a6);
    if ( v9 < 0 || !a6->vt )
    {
      if ( a4->pid )
        goto LABEL_8;
      v11 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v11 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v11 )
      {
LABEL_8:
        v12 = a4->fmtid;
        propkey.pid = a4->pid;
        propkey.fmtid = v12;
        v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
               v14,
               &propkey,
               a6);
      }
    }
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 176LL))(
               ppv,
               a6,
               (unsigned int)a5,
               a7);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    }
  }
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v14);
  return (unsigned int)v9;
}
