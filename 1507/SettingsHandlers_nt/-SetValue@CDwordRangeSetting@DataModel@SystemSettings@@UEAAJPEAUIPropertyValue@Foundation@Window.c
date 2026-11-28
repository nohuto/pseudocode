/*
 * XREFs of ?SetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180024ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
             a2,
             &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, _QWORD))(*(_QWORD *)this + 264LL))(
             this,
             v4);
  return result;
}
