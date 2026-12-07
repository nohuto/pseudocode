/*
 * XREFs of KsepRegistryQueryKeyInformation
 * Callers:
 *     KsepDbQueryRegistryDeviceDataList
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     ZwQueryKey
 */

NTSTATUS __fastcall KsepRegistryQueryKeyInformation(HANDLE KeyHandle, _QWORD *a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  unsigned int *Paged; // rbx
  NTSTATUS v8; // edi
  ULONG Length; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  Length = 0;
  result = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
  if ( result == STATUS_BUFFER_OVERFLOW || result == STATUS_BUFFER_TOO_SMALL )
  {
    Paged = (unsigned int *)KsepPoolAllocatePaged(Length);
    if ( Paged )
    {
      v8 = ZwQueryKey(KeyHandle, KeyFullInformation, Paged, Length, &Length);
      if ( v8 >= 0 )
      {
        *a2 = Paged[9] + 2LL;
        *a3 = Paged[10];
      }
      KsepPoolFreePaged(Paged);
      return v8;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
