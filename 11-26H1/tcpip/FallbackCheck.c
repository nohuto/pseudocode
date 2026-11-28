/*
 * XREFs of FallbackCheck @ 0x140197F00
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x140190F50 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v1; // bl
  _QWORD v3[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_6;
  if ( (*(_BYTE *)(a1 + 16) & 1) == 0 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      ++*(_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 8) = 1;
      goto LABEL_3;
    }
LABEL_6:
    v1 = 0;
    goto LABEL_7;
  }
LABEL_3:
  v1 = 1;
LABEL_7:
  if ( dword_14022C424 && byte_14023682B < 0 )
  {
    v3[1] = 0LL;
    v3[0] = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&FEATURE_FALLBACK_CHECK,
      (__int64)v3);
  }
  return v1;
}
