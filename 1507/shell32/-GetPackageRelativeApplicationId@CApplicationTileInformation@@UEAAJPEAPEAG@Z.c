/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180024EA0
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180024368 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800B8CBC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        const unsigned __int16 **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
    return ParseAppUserModelId(this[7], 0LL, a2);
  return result;
}
