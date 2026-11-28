/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18005D298
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18005CFE8 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18020E4EC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B8A28 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x180380718 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180391354 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x18039277C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x180395EFC (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18039CA48 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall ParseAppUserModelId(char *a1, LPVOID *a2, unsigned __int16 **a3)
{
  signed __int64 v5; // r8
  unsigned __int128 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  signed int v9; // ebx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r11
  __int16 v15; // r10
  unsigned __int64 v16; // rdi
  __int64 v17; // r9
  _WORD *v18; // rax
  __int64 v19; // r8
  _WORD *v20; // rax
  _WORD v21[72]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v22[72]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t Str[136]; // [rsp+150h] [rbp+50h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v21[0] = 0;
  v5 = a1 - (char *)Str;
  v22[0] = 0;
  *((_QWORD *)&v6 + 1) = 130LL;
  v7 = (__int64)Str;
  do
  {
    if ( *((_QWORD *)&v6 + 1) == -2147483516LL )
      break;
    LOWORD(v6) = *(_WORD *)(v5 + v7);
    if ( !(_WORD)v6 )
      break;
    *(_WORD *)v7 = v6;
    v7 += 2LL;
    --*((_QWORD *)&v6 + 1);
  }
  while ( *((_QWORD *)&v6 + 1) );
  *(_QWORD *)&v6 = v7 - 2;
  if ( *((_QWORD *)&v6 + 1) )
    *(_QWORD *)&v6 = v7;
  *(_WORD *)v6 = 0;
  if ( *((_QWORD *)&v6 + 1)
    && (*(_QWORD *)&v6 = wcsrchr(Str, 0x21u), v8 = v6, Str[0] != 33)
    && (_QWORD)v6
    && *(_WORD *)(v6 + 2) )
  {
    *(_WORD *)v6 = 0;
    v7 = 65LL;
    *((_QWORD *)&v6 + 1) = v21;
    v17 = 65LL;
    do
    {
      if ( v17 == -2147483581 )
        break;
      LOWORD(v6) = *(_WORD *)((char *)Str - (char *)v21 + *((_QWORD *)&v6 + 1));
      if ( !(_WORD)v6 )
        break;
      **((_WORD **)&v6 + 1) = v6;
      *((_QWORD *)&v6 + 1) += 2LL;
      --v17;
    }
    while ( v17 );
    v18 = (_WORD *)(*((_QWORD *)&v6 + 1) - 2LL);
    if ( v17 )
      v18 = (_WORD *)*((_QWORD *)&v6 + 1);
    *v18 = 0;
    v9 = v17 == 0 ? 0x8007007A : 0;
    if ( v17 )
    {
      v19 = v8 - (_QWORD)v22;
      *((_QWORD *)&v6 + 1) = v22;
      do
      {
        if ( v7 == -2147483581 )
          break;
        LOWORD(v6) = *(_WORD *)(*((_QWORD *)&v6 + 1) + v19 + 2);
        if ( !(_WORD)v6 )
          break;
        **((_WORD **)&v6 + 1) = v6;
        *((_QWORD *)&v6 + 1) += 2LL;
        --v7;
      }
      while ( v7 );
      v20 = (_WORD *)(*((_QWORD *)&v6 + 1) - 2LL);
      if ( v7 )
        v20 = (_WORD *)*((_QWORD *)&v6 + 1);
      v7 = -v7;
      v9 = v7 == 0 ? 0x8007007A : 0;
      *v20 = 0;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  if ( a2 && v9 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v21[v11] );
    v12 = v11 + 1;
    *a2 = 0LL;
    if ( v11 + 1 < v11 || (v6 = v12 * (unsigned __int128)2uLL, !is_mul_ok(v12, 2uLL)) )
    {
      v9 = -2147024362;
      goto LABEL_15;
    }
    *(_QWORD *)&v6 = CoTaskMemAlloc(2 * v12);
    *a2 = (LPVOID)v6;
    v7 = v6;
    if ( !(_QWORD)v6 )
    {
      v9 = -2147024882;
      goto LABEL_15;
    }
    v9 = 0;
    if ( v12 <= 0x7FFFFFFF )
    {
      if ( v11 < 0x7FFFFFFF )
      {
        *((_QWORD *)&v6 + 1) = v11 + 1;
        *(_QWORD *)&v6 = (char *)v21 - v6;
        v13 = 0LL;
        v14 = v7;
        while ( *((_QWORD *)&v6 + 1) != 1LL )
        {
          v15 = *(_WORD *)(v6 + v7);
          if ( !v15 )
            break;
          *(_WORD *)v7 = v15;
          --*((_QWORD *)&v6 + 1);
          v7 += 2LL;
          ++v13;
        }
        *(_QWORD *)&v6 = v7 - 2;
        if ( *((_QWORD *)&v6 + 1) )
          *(_QWORD *)&v6 = v7;
        *(_WORD *)v6 = 0;
        *(_QWORD *)&v6 = v13 - 1;
        if ( *((_QWORD *)&v6 + 1) )
          *(_QWORD *)&v6 = v13;
        v16 = v12 - v6;
        if ( *((_QWORD *)&v6 + 1) && v16 > 1 && 2 * v16 > 2 )
          memset_0((void *)(v14 + 2 * (v6 + 1)), 0, 2 * v16 - 2);
        goto LABEL_15;
      }
      if ( v11 == -1LL )
        goto LABEL_15;
    }
    *(_WORD *)v6 = 0;
  }
LABEL_15:
  if ( a3 )
  {
    if ( v9 >= 0 )
    {
      v9 = _AllocString<CTCoAllocPolicy>(v7, *((_QWORD *)&v6 + 1), v22, a3);
      if ( v9 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v9;
}
