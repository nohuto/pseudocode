/*
 * XREFs of ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180006E44 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180021ED0 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180007008 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ??$_ForEachApplicationViewByAppID@V_lambda_74ac3758dc22227561fbac012e486fd9_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_74ac3758dc22227561fbac012e486fd9_@@@Z @ 0x180007074 (--$_ForEachApplicationViewByAppID@V_lambda_74ac3758dc22227561fbac012e486fd9_@@@ApiPolicyChecker@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180053E2C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

bool __fastcall CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
        int a1,
        CallerIdentity::ApiPolicyChecker *a2,
        int *a3)
{
  bool v3; // bl
  HWND Window; // rsi
  int v6; // ecx
  unsigned __int16 **v7; // r8
  int v9; // ecx
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+70h] [rbp+20h] BYREF
  int *v14; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  Window = (HWND)a3;
  if ( !a1 )
    goto LABEL_15;
  v6 = a1 - 1;
  if ( v6 )
  {
    v9 = v6 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return v3;
      v13 = 0;
      v14 = &v13;
      CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID<_lambda_74ac3758dc22227561fbac012e486fd9_>(
        a2,
        &v14);
      if ( v13 )
        return 1;
    }
    CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(a2, (const unsigned __int16 *)&v13, a3);
    if ( v13 )
      return 1;
    v3 = 0;
  }
  do
  {
    if ( !Window )
      break;
    lpString2 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(Window, (HWND)&lpString2, v7) >= 0 )
      v3 = CompareStringOrdinal((LPCWCH)a2, -1, lpString2, -1, 1) == 2;
    Window = GetWindow(Window, 4u);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
  }
  while ( !v3 );
  if ( !v3 )
  {
LABEL_15:
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(a2, (const unsigned __int16 *)&v13, a3);
    return v13 != 0;
  }
  return v3;
}
