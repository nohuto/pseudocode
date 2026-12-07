/*
 * XREFs of ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 * Callers:
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall NtGdiGetDeviceCapsAllInternal(struct PDEVOBJ *this, struct _DEVCAPS *a2)
{
  _BYTE v5[144]; // [rsp+40h] [rbp-B8h] BYREF

  ProbeForWrite(a2, 0x90uLL, 1u);
  memset(v5, 0, sizeof(v5));
  vGetDeviceCaps(this, (struct _DEVCAPS *)v5);
  GreProbeAndWriteToUntrustedVa(a2, 0x90uLL, v5, 0x90uLL, 1uLL);
  return 1LL;
}
