/*
 * XREFs of ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18051CB7C
 * Callers:
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafCondition @ 0x180521A50 (SHCreateLeafCondition.c)
 */

__int64 __fastcall CBaseCategorizer::_CreateAndAddConditionToArray(__int64 a1, __int64 a2, HDPA *a3)
{
  int appended; // esi
  void *v5; // rdi
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  appended = SHCreateLeafCondition(a1 + 24, 1LL, a2, &pvParam, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v7);
  if ( appended >= 0 )
  {
    v5 = v7;
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v7);
    if ( appended >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)appended;
}
