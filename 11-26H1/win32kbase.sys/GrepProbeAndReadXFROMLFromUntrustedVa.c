/*
 * XREFs of ?GrepProbeAndReadXFROMLFromUntrustedVa@@YA_NPEAU_XFORML@@0@Z
 * Callers:
 *     NtGdiExtCreateRegion
 * Callees:
 *     ?GrepConvertDwordToFloat@@YA_NKPEAM@Z
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     __security_check_cookie
 */

char __fastcall GrepProbeAndReadXFROMLFromUntrustedVa(struct _XFORML *a1, struct _XFORML *a2)
{
  char v3; // di
  unsigned int v5[4]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  *(_OWORD *)v5 = 0LL;
  v6 = 0LL;
  v3 = 1;
  GreProbeAndReadFromUntrustedVa(v5, 0x18uLL, a2, 0x18uLL, 1uLL);
  if ( !GrepConvertDwordToFloat(v5[0], &a1->eM11)
    || !GrepConvertDwordToFloat(v5[1], &a1->eM12)
    || !GrepConvertDwordToFloat(v5[2], &a1->eM21)
    || !GrepConvertDwordToFloat(v5[3], &a1->eM22)
    || !GrepConvertDwordToFloat(v6, &a1->eDx)
    || !GrepConvertDwordToFloat(SHIDWORD(v6), &a1->eDy) )
  {
    return 0;
  }
  return v3;
}
