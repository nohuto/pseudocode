/*
 * XREFs of PopDiagTraceSleepReliabilityDiagConfigUpdate
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PopDiagTraceSleepReliabilityDiagConfigUpdate()
{
  char v0; // r8
  char v1; // [rsp+30h] [rbp-68h] BYREF
  __int64 v2; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v4; // [rsp+60h] [rbp-38h]
  __int64 v5; // [rsp+68h] [rbp-30h]
  __int64 *v6; // [rsp+70h] [rbp-28h]
  __int64 v7; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v1 = v0;
    v4 = &v1;
    v5 = 1LL;
    v6 = &v2;
    v2 = 0x1000000LL;
    v7 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &word_14004DED6, 0LL, 0LL, 4, v3);
  }
}
