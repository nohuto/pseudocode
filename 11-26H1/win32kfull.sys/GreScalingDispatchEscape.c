/*
 * XREFs of ?GreScalingDispatchEscape@@YAJPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ?GreEscCreateScaledCompatibleBitmap@@YAXPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 */

__int64 __fastcall GreScalingDispatchEscape(struct tagGDISCALE_ESCAPE_ARGUMENT *a1)
{
  _DWORD v3[10]; // [rsp+30h] [rbp-28h] BYREF

  memset(v3, 0, 32);
  GreProbeAndReadFromUntrustedVa((__int64)v3, 32LL, (__int64)a1, 32LL, 1LL);
  if ( v3[0] )
  {
    return 3221225659LL;
  }
  GreEscCreateScaledCompatibleBitmap((struct tagGDISCALE_ESCAPE_ARGUMENT *)v3);
  if ( !v3[0] )
  {
    GreProbeAndWriteToUntrustedVa((__int64)a1 + 8, 8LL, (__int64)&v3[2], 8LL, 1LL);
  }
  return 0LL;
}
