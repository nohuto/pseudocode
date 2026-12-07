/*
 * XREFs of ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 * Callers:
 *     ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 *     ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 *     ?GetResourceString@XamlAllUpViewController@@AE$AAAPE$AAVString@Platform@@I@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 *     ?to_cx@@YAPE$AAVString@Platform@@AEBUhstring@winrt@@@Z
 *     ?ToString@?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@UE$AAAPE$AAVString@3@XZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     WindowsDuplicateString_0
 */

HSTRING __fastcall __abi_winrt_ptrto_string_ctor(HSTRING a1)
{
  HRESULT v1; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  newString = 0LL;
  v1 = WindowsDuplicateString_0(a1, &newString);
  __abi_ThrowIfFailed(v1);
  return newString;
}
