/*
 * XREFs of SepIsTrustLabelSid
 * Callers:
 *     SepApplyMandatoryAccess
 * Callees:
 *     __security_check_cookie
 *     RtlCompareMemory
 */

bool __fastcall SepIsTrustLabelSid(__int64 a1)
{
  bool v1; // zf
  int v3; // eax
  int Source2; // [rsp+20h] [rbp-18h] BYREF
  __int16 v6; // [rsp+24h] [rbp-14h]

  v6 = 4864;
  v1 = *(_BYTE *)(a1 + 1) == 2;
  Source2 = 0;
  if ( !v1 || RtlCompareMemory((const void *)(a1 + 2), &Source2, 6uLL) != 6 )
  {
    return 0;
  }
  v3 = *(_DWORD *)(a1 + 8);
  return v3 == 1024 || v3 == 512;
}
