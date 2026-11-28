/*
 * XREFs of ?_GetTimingCurveControlPoints@CAccentBackground@@AEAAJKPEAM000@Z @ 0x18029A008
 * Callers:
 *     ?_FireAnimation@CAccentBackground@@AEAAJW4TA_TRANSFORM_TYPE@@KKKMM@Z @ 0x180299CC0 (-_FireAnimation@CAccentBackground@@AEAAJW4TA_TRANSFORM_TYPE@@KKKMM@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAccentBackground::_GetTimingCurveControlPoints(
        CAccentBackground *this,
        unsigned int a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6)
{
  int ThemeHandle; // edi
  float *v10; // rbx
  int v11; // ecx
  char v13[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = (unsigned __int64)this;
  ThemeHandle = GetThemeHandle(L"timingfunction", v14);
  if ( ThemeHandle >= 0 )
  {
    ThemeHandle = GetThemeTimingFunction(v14[0], a2, 0LL, 0LL, &v15);
    if ( ThemeHandle == -2147024662 )
    {
      v10 = (float *)operator new[]((unsigned int)v15, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        ThemeHandle = GetThemeTimingFunction(v14[0], a2, v10, (unsigned int)v15, v13);
        if ( ThemeHandle >= 0 && *(_DWORD *)v10 == 1 )
        {
          v11 = *((_DWORD *)v10 + 3);
          *a3 = v10[1];
          *a4 = v10[2];
          *(_DWORD *)a5 = v11;
          *a6 = v10[4];
        }
        operator delete(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)ThemeHandle;
}
