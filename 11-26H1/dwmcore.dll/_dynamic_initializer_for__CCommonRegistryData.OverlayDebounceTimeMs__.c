/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::OverlayDebounceTimeMs__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::OverlayDebounceTimeMs__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"OverlayDebounceTimeMs", 0x7D0u, 0);
  CCommonRegistryData::OverlayDebounceTimeMs = result;
  return result;
}
