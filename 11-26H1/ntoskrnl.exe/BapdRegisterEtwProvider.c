/*
 * XREFs of BapdRegisterEtwProvider
 * Callers:
 *     BapdpRecordIumStatus
 *     BapdWriteEtwEvents
 * Callees:
 *     EtwRegister
 *     EtwSetInformation
 */

NTSTATUS __fastcall BapdRegisterEtwProvider(const GUID *a1, char a2, ULONGLONG *a3)
{
  NTSTATUS result; // eax

  result = EtwRegister(a1, 0LL, 0LL, a3);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      EtwSetInformation(
        *a3,
        EventProviderSetTraits,
        `EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        0x16u);
    }
    return 0;
  }
  else
  {
    *a3 = 0LL;
  }
  return result;
}
