/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009DE20
 * Callers:
 *     ??$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_e2e9d299cc94a07040521b459f690831_@@@Z @ 0x1800192A8 (--$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x18009C890 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801E7488 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_c32c6d71e56fde89a85a6c7ce2649464_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_c32c6d71e56fde89a85a6c7ce2649464_@@@Z @ 0x1801EF754 (--$_InitializeHelper@V_lambda_c32c6d71e56fde89a85a6c7ce2649464_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1803C8518 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803C8640 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z @ 0x1805A81B0 (-GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  _WORD *v6; // rax
  unsigned __int64 v8; // rsi
  LPVOID v9; // rax
  __int64 v10; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 16) == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *(_QWORD *)a1 )
      v10 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v10 = 0LL;
    *(_QWORD *)(a1 + 16) = v10;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    if ( v2 <= v5 )
      return v4;
    v8 = 2 * v5;
    if ( is_mul_ok(v5, 2uLL) )
    {
      if ( v5 > 0x800 )
        v8 = v5 + 2048;
      if ( v2 > v8 )
        v8 = v2;
      v9 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v8);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = v8;
        *(_QWORD *)a1 = v9;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v6 = CoTaskMemAlloc(2 * v2);
  if ( !v6 )
    return (unsigned int)-2147024882;
  *(_QWORD *)(a1 + 16) = v2;
  *(_QWORD *)a1 = v6;
  *v6 = 0;
  return v4;
}
