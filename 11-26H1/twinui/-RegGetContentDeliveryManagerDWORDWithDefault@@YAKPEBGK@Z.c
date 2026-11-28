/*
 * XREFs of ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x18031CD40
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800C4D60 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetContentDeliveryManagerDWORDWithDefault(const unsigned __int16 *a1)
{
  LSTATUS ValueW; // eax
  unsigned int v2; // ecx
  DWORD v4; // [rsp+50h] [rbp+8h] BYREF
  int v5; // [rsp+54h] [rbp+Ch]
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v6 = 0;
  v4 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"SoftLandingEnabled",
             0x18u,
             0LL,
             &v6,
             &v4);
  v2 = 1;
  if ( !ValueW )
    return v6;
  return v2;
}
