/*
 * XREFs of RtlFindMessage
 * Callers:
 *     ExpSystemErrorHandler2
 *     InitBootProcessor
 *     IopInitializeBootLogging
 *     Phase1InitializationDiscard
 *     PiGetDefaultMessageString
 *     ResFwFindMessage
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     RtlpFindMessageInTable
 */

NTSTATUS RtlFindMessage(
        PVOID DllHandle,
        ULONG MessageTableId,
        ULONG MessageLanguageId,
        ULONG MessageId,
        PMESSAGE_RESOURCE_ENTRY *MessageEntry)
{
  NTSTATUS result; // eax
  int v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  int *v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11[4]; // [rsp+48h] [rbp-28h] BYREF

  v11[0] = MessageTableId;
  v11[2] = MessageLanguageId;
  v9 = 0LL;
  v10 = 0LL;
  v8 = 0;
  v11[1] = 1LL;
  v11[3] = MessageId;
  result = LdrpSearchResourceSection_U((char *)DllHandle, v11, 4u, 0x40u, (ULONG **)&v9);
  if ( result >= 0 )
  {
    result = LdrpAccessResourceData(DllHandle, (ULONG *)v9, (unsigned __int64 *)&v10, &v8);
    if ( result >= 0 )
    {
      return RtlpFindMessageInTable(v10, v8, MessageId, (unsigned __int16 **)MessageEntry);
    }
  }
  return result;
}
