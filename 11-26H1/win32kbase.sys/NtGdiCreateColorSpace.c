/*
 * XREFs of NtGdiCreateColorSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     __security_check_cookie
 *     memset
 */

struct HOBJ__ *__fastcall NtGdiCreateColorSpace(void *a1)
{
  _BYTE v3[592]; // [rsp+40h] [rbp-268h] BYREF

  memset(v3, 0, sizeof(v3));
  GreProbeAndReadFromUntrustedVa(v3, 0x250uLL, a1, 0x250uLL, 1uLL);
  return GreCreateColorSpace((struct _LOGCOLORSPACEEXW *)v3);
}
