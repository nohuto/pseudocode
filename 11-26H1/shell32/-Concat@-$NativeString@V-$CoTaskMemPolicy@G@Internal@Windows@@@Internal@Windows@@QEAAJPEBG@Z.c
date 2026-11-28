/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800EED78 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801A4BF0 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x18026782C (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1803735A0 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18038DF0C (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180420A5C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180466DF0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180474620 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18047AF80 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18047B2D0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x1804C3E94 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804C3F7C (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804ECAD0 (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x18051994C (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x18053A104 (FillUrlTemplate.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1805CAC60 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        __int64 a1,
        _WORD *a2)
{
  _WORD *v2; // r14
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  _WORD *v9; // rax
  unsigned __int64 v10; // r8
  _WORD *v11; // rdx
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  unsigned __int64 v15; // rdx
  LPVOID v16; // rax
  _WORD *v17; // rcx

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 == -1 )
  {
    v17 = *(_WORD **)a1;
    if ( v17 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v17[v5] );
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v5;
  }
  v6 = v4 + v5;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    return 2147942934LL;
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *(_QWORD *)a1 )
      v8 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v8 = 0LL;
    *(_QWORD *)(a1 + 16) = v8;
  }
  if ( !v8 )
  {
    if ( is_mul_ok(v7, 2uLL) )
    {
      v9 = CoTaskMemAlloc(2 * v7);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = v7;
        *(_QWORD *)a1 = v9;
        *v9 = 0;
LABEL_11:
        v10 = v4 + 1;
        if ( v4 != -1LL )
        {
          v11 = (_WORD *)(*(_QWORD *)a1 + 2LL * *(_QWORD *)(a1 + 8));
          if ( v4 > 0x7FFFFFFE || v10 > 0x7FFFFFFF )
          {
            *v11 = 0;
          }
          else
          {
            v12 = v4;
            do
            {
              if ( !v12 )
                break;
              if ( !*v2 )
                break;
              *v11++ = *v2++;
              --v12;
              --v10;
            }
            while ( v10 );
            v13 = v11 - 1;
            if ( v10 )
              v13 = v11;
            *v13 = 0;
          }
        }
        *(_QWORD *)(a1 + 8) += v4;
        return 0LL;
      }
      return 2147942414LL;
    }
    return 2147942934LL;
  }
  if ( v7 <= v8 )
    goto LABEL_11;
  if ( !is_mul_ok(v8, 2uLL) )
    return 2147942934LL;
  v15 = v8 + 2048;
  if ( v8 <= 0x800 )
    v15 = 2 * v8;
  if ( v7 <= v15 )
    v7 = v15;
  v16 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v7);
  if ( v16 )
  {
    *(_QWORD *)(a1 + 16) = v7;
    *(_QWORD *)a1 = v16;
    goto LABEL_11;
  }
  return 2147942414LL;
}
