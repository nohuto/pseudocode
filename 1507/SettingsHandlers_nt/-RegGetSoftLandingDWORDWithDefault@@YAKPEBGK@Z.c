/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800DD07C
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800DCF44 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800DCFD8 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetSoftLandingDWORDWithDefault(LPCWSTR lpValue, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = a2;
  v2 = a2;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          lpValue,
          0x18u,
          0LL,
          &v4,
          &v5) )
    return v4;
  return v2;
}
