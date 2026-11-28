/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x180570120
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18056A5A0 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetSoftLandingDWORDWithDefault(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+54h] [rbp+Ch]
  unsigned int v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v1 = 0;
  v3 = 4;
  v5 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          L"Supported",
          0x18u,
          0LL,
          &v5,
          &v3) )
    return v5;
  return v1;
}
