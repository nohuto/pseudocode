/*
 * XREFs of KsepRegistryQueryDWORD
 * Callers:
 *     KsepEngineReadFlags
 * Callees:
 *     __security_check_cookie
 *     RtlAssert
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall KsepRegistryQueryDWORD(HANDLE KeyHandle, PCWSTR SourceString, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-50h] BYREF
  int v12; // [rsp+4Ch] [rbp-4Ch]
  int v13; // [rsp+50h] [rbp-48h]
  int v14; // [rsp+54h] [rbp-44h]

  ResultLength = 0;
  DestinationString = 0LL;
  if ( !KeyHandle )
  {
    v6 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v6 + 1] = -1073740768;
    KsepHistoryErrors[2 * v6] = 262788;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("KeyHandle != NULL", "minkernel\\ntos\\kshim\\kseregistry.c", 0x284u, 0LL);
    }
  }
  if ( !a3 )
  {
    v7 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v7 + 1] = -1073740768;
    KsepHistoryErrors[2 * v7] = 262789;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("Value != NULL", "minkernel\\ntos\\kshim\\kseregistry.c", 0x285u, 0LL);
    }
  }
  *a3 = 0;
  ResultLength = 20;
  RtlInitUnicodeString(&DestinationString, SourceString);
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( !result )
  {
    if ( v13 == 4 && v12 == 4 )
    {
      *a3 = v14;
    }
    else
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  return result;
}
