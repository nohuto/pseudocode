/*
 * XREFs of SHCoInitialize @ 0x18052A524
 * Callers:
 *     CompareIDsImpl @ 0x18051BE10 (CompareIDsImpl.c)
 * Callees:
 *     CoInitializeEx_0 @ 0x18013BC82 (CoInitializeEx_0.c)
 */

HRESULT SHCoInitialize()
{
  HRESULT result; // eax

  result = CoInitializeEx_0(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result != -2147417850 )
    return result;
  result = CoInitializeEx_0(0LL, 4u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
    return 1;
  return result;
}
