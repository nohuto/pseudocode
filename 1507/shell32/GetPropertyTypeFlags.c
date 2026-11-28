/*
 * XREFs of GetPropertyTypeFlags @ 0x18000B03C
 * Callers:
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x18000B01C (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18027FA14 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180519004 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18051971C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPropertyTypeFlags(const PROPERTYKEY *a1, unsigned int a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  void *v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
