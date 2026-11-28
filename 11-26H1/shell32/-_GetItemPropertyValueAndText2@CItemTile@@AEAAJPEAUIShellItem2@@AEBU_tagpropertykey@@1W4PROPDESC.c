/*
 * XREFs of ?_GetItemPropertyValueAndText2@CItemTile@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PEAUtagPROPVARIANT@@PEAPEAG@Z @ 0x1803C04E4
 * Callers:
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803C0AB0 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803C161C (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803C1738 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803C1A38 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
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
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  v11 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))a2->lpVtbl->GetPropertyStore)(
         a2,
         64LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11);
  if ( v9 >= 0 )
  {
    propkey = *a3;
    v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
           v11,
           &propkey,
           a6);
    if ( v9 >= 0 )
    {
      if ( a6->vt )
        goto LABEL_8;
    }
    if ( a4->pid || !IsEqualGUID(&a4->fmtid, &PKEY_Null.fmtid) )
    {
      propkey = *a4;
      v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
             v11,
             &propkey,
             a6);
    }
    if ( v9 >= 0 )
    {
LABEL_8:
      ppv = 0LL;
      v9 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 176LL))(
               ppv,
               a6,
               (unsigned int)a5,
               a7);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return (unsigned int)v9;
}
