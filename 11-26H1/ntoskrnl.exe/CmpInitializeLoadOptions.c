/*
 * XREFs of CmpInitializeLoadOptions
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpAllocatePool
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 */

wchar_t *__fastcall CmpInitializeLoadOptions(ULONG_PTR BugCheckParameter3)
{
  const char *v1; // rdx
  wchar_t *result; // rax
  STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(const char **)(BugCheckParameter3 + 216);
  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, v1);
  CmpLoadOptions.Length = 0;
  CmpLoadOptions.MaximumLength = 2 * (DestinationString.Length + 1);
  CmpLoadOptions.Buffer = (wchar_t *)CmpAllocatePool(
                                       POOL_FLAG_PAGED,
                                       2LL * ((unsigned int)DestinationString.Length + 1),
                                       0x30394D43u);
  if ( !CmpLoadOptions.Buffer )
  {
    KeBugCheckEx(0x74u, 3uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  RtlAnsiStringToUnicodeString(&CmpLoadOptions, &DestinationString, 0);
  result = CmpLoadOptions.Buffer;
  CmpLoadOptions.Buffer[DestinationString.Length] = 0;
  CmpLoadOptions.Length += 2;
  return result;
}
