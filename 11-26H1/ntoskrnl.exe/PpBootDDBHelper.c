/*
 * XREFs of PpBootDDBHelper
 * Callers:
 *     PpInitializeBootDDB
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PnpLogEvent
 *     RtlInitUnicodeString
 *     SdbInitDatabaseInMemory
 */

__int64 __fastcall PpBootDDBHelper(void *Src, size_t Size, _QWORD *a3, char **a4)
{
  size_t v6; // rdi
  PVOID Pool2; // rax
  void *v9; // rbx
  char *inited; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v6 = (unsigned int)Size;
  if ( !(_DWORD)Size || !Src )
  {
    if ( (PiLoggedErrorEventsMask & 1) == 0 )
    {
      PiLoggedErrorEventsMask |= 1u;
    }
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, '  pP');
  v9 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v6);
    inited = SdbInitDatabaseInMemory((__int64)v9, v6);
    if ( inited )
    {
      *a3 = v9;
      *a4 = inited;
      return 0LL;
    }
    ExFreePoolWithTag(v9, 0);
    if ( (PiLoggedErrorEventsMask & 4) == 0 )
    {
      PiLoggedErrorEventsMask |= 4u;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"INIT DATABASE FAILED");
      PnpLogEvent((const void **)&DestinationString, 0LL, -1073740947, 0LL, 0);
    }
    return 3221225473LL;
  }
  if ( (PiLoggedErrorEventsMask & 2) == 0 )
  {
    PiLoggedErrorEventsMask |= 2u;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"OUT OF MEMORY");
    PnpLogEvent((const void **)&DestinationString, 0LL, -1073740947, 0LL, 0);
  }
  return 3221225626LL;
}
