/*
 * XREFs of GetPerceivedType @ 0x1804F24B4
 * Callers:
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x180204D18 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180237FF0 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026B7B0 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026B860 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x18026E8E4 (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     GetPerceivedTypeFromIDList @ 0x1804F2590 (GetPerceivedTypeFromIDList.c)
 *     GetPerceivedTypeFromItem @ 0x1804F2604 (GetPerceivedTypeFromItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPerceivedType(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  unsigned int v3; // esi
  VARIANTARG SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v6) >= 0 )
  {
    memset(&SecuritySet, 0, sizeof(SecuritySet));
    if ( (*(int (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v6 + 136LL))(
           v6,
           a2,
           &PKEY_PerceivedType,
           &SecuritySet) >= 0 )
    {
      v3 = VariantToInt32WithDefault(&SecuritySet, 0);
      VariantClear(&SecuritySet);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
