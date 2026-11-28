/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18012D8A4
 * Callers:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1802BE030 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1803735A0 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18038DDD8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18047B2D0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18047BA34 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x1804A5BAC (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z @ 0x1804ECCF4 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windo.c)
 *     FillUrlTemplate @ 0x18053A104 (FillUrlTemplate.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3)
{
  _WORD *v4; // r14
  __int64 result; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  _WORD *v11; // rax
  unsigned __int64 v12; // r8
  _WORD *v13; // rdx
  unsigned __int64 v14; // rax
  _WORD *v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  LPVOID v19; // rax
  _WORD *v20; // rcx

  v4 = a2;
  result = 0LL;
  if ( !a2 )
    return result;
  v7 = a1[1];
  if ( v7 == -1 )
  {
    v20 = (_WORD *)*a1;
    if ( v20 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v20[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    a1[1] = v7;
  }
  v8 = a3 + v7;
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
    return 2147942934LL;
  v10 = a1[2];
  if ( v10 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
      v10 = a1[1] + 1LL;
    else
      v10 = 0LL;
    a1[2] = v10;
  }
  if ( v10 )
  {
    if ( v9 <= v10 )
      goto LABEL_9;
    v16 = 2 * v10;
    if ( is_mul_ok(v10, 2uLL) )
    {
      v17 = v10;
      v18 = v10 + 2048;
      if ( v17 <= 0x800 )
        v18 = v16;
      if ( v9 <= v18 )
        v9 = v18;
      v19 = CoTaskMemRealloc((LPVOID)*a1, 2 * v9);
      if ( v19 )
      {
        a1[2] = v9;
        *a1 = v19;
        goto LABEL_9;
      }
      return 2147942414LL;
    }
    return 2147942934LL;
  }
  if ( !is_mul_ok(v9, 2uLL) )
    return 2147942934LL;
  v11 = CoTaskMemAlloc(2 * v9);
  if ( !v11 )
    return 2147942414LL;
  a1[2] = v9;
  *a1 = v11;
  *v11 = 0;
LABEL_9:
  v12 = a3 + 1;
  if ( a3 != -1LL )
  {
    v13 = (_WORD *)(*a1 + 2LL * a1[1]);
    if ( a3 > 0x7FFFFFFE || v12 > 0x7FFFFFFF )
    {
      *v13 = 0;
    }
    else
    {
      v14 = a3;
      do
      {
        if ( !v14 )
          break;
        if ( !*v4 )
          break;
        *v13++ = *v4++;
        --v14;
        --v12;
      }
      while ( v12 );
      v15 = v13 - 1;
      if ( v12 )
        v15 = v13;
      *v15 = 0;
    }
  }
  a1[1] += a3;
  return 0LL;
}
