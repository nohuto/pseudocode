/*
 * XREFs of RtlpValidateKeyTrust
 * Callers:
 *     RtlpCallQueryRegistryRoutine
 * Callees:
 *     ZwQueryKey
 */

NTSTATUS __fastcall RtlpValidateKeyTrust(void *a1, __int16 a2)
{
  NTSTATUS result; // eax
  int KeyInformation; // [rsp+48h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp+18h] BYREF

  KeyInformation = 0;
  ResultLength = 0;
  if ( (a2 & 0x100) != 0 )
  {
    return 0;
  }
  result = ZwQueryKey(a1, KeyTrustInformation, &KeyInformation, 4u, &ResultLength);
  if ( result >= 0 )
  {
    if ( (KeyInformation & 1) != 0 )
    {
      return 0;
    }
LABEL_8:
    __fastfail(9u);
  }
  if ( result != STATUS_TOO_LATE )
  {
    goto LABEL_8;
  }
  return result;
}
