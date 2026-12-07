/*
 * XREFs of PopSleepstudyUlongFormatter
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     RtlUnicodeStringPrintf
 */

NTSTATUS __fastcall PopSleepstudyUlongFormatter(unsigned int *a1, UNICODE_STRING *a2)
{
  wchar_t *Pool2; // rax

  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, 'DMSS');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  a2->Buffer = Pool2;
  *(_DWORD *)&a2->Length = 1310720;
  return RtlUnicodeStringPrintf(a2, L"%d", *a1);
}
