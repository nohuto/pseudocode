/*
 * XREFs of RtlIsValidAntiTamperAppSid
 * Callers:
 *     RtlAddMandatoryAppAccessAllowedAce
 * Callees:
 *     __security_check_cookie
 *     RtlCompareMemory
 */

bool __fastcall RtlIsValidAntiTamperAppSid(__int64 a1)
{
  int v2; // ecx
  bool result; // al
  int Source2; // [rsp+20h] [rbp-18h] BYREF
  __int16 v5; // [rsp+24h] [rbp-14h]

  v5 = 5120;
  Source2 = 0;
  result = 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 1) - 3) <= 5u && RtlCompareMemory((const void *)(a1 + 2), &Source2, 6uLL) == 6 )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( (unsigned int)(v2 - 1) <= 2 || v2 == 5 )
    {
      return 1;
    }
  }
  return result;
}
