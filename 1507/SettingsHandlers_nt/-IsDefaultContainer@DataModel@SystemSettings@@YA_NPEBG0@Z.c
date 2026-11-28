/*
 * XREFs of ?IsDefaultContainer@DataModel@SystemSettings@@YA_NPEBG0@Z @ 0x1801C6C1C
 * Callers:
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x1801C0034 (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 *     ?get_Description@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1D80 (-get_Description@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::IsDefaultContainer(
        SystemSettings::DataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9

  result = 0LL;
  if ( !this && !a2 )
    return 1LL;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *((_WORD *)this + v5) );
  if ( !v5 )
  {
    do
      ++v4;
    while ( a2[v4] );
    if ( !v4 )
      return 1LL;
  }
  return result;
}
