/*
 * XREFs of ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18025E89C
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18025E904 (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 */

char __fastcall _IsClassWRPProtected(const unsigned __int16 *a1)
{
  char v1; // bl
  HKEY v2; // rcx
  unsigned __int16 v4[168]; // [rsp+20h] [rbp-168h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(v4, 167LL, L"CLSID\\%s", a1) >= 0 )
    return _IsKeyWRPProtected(v2, v4);
  return v1;
}
