/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 */

__int64 __fastcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        const unsigned __int16 **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
  {
    return ParseAppUserModelId(this[6], 0LL, a2);
  }
  return result;
}
