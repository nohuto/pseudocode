/*
 * XREFs of RtlFindMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 */

NTSTATUS RtlFindMessage(
        PVOID DllHandle,
        ULONG MessageTableId,
        ULONG MessageLanguageId,
        ULONG MessageId,
        PMESSAGE_RESOURCE_ENTRY *MessageEntry)
{
  NTSTATUS result; // eax
  int v8; // ecx
  ULONG *i; // rax
  _MESSAGE_RESOURCE_ENTRY *v10; // rcx
  ULONG j; // ebx
  int v12; // [rsp+30h] [rbp-68h] BYREF
  unsigned int *v13; // [rsp+38h] [rbp-60h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-50h] BYREF

  v15[0] = MessageTableId;
  v15[2] = MessageLanguageId;
  v13 = 0LL;
  v14 = 0LL;
  v12 = 0;
  v15[1] = 1LL;
  v15[3] = MessageId;
  LdrpSearchResourceSection_U(DllHandle, (__int64)v15, 4u, 0x40u, (__int64)&v13);
  if ( result >= 0 )
  {
    result = LdrpAccessResourceData((__int64)DllHandle, v13, (unsigned __int64 *)&v14, &v12);
    if ( result >= 0 )
    {
      v8 = *v14;
      for ( i = v14 + 1; ; i += 3 )
      {
        if ( !v8 )
        {
          return STATUS_MESSAGE_NOT_FOUND;
        }
        if ( MessageId >= *i && MessageId <= i[1] )
        {
          break;
        }
        --v8;
      }
      v10 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v14 + i[2]);
      for ( j = MessageId - *i; j; --j )
      {
        v10 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v10 + v10->Length);
        if ( v10 > (_MESSAGE_RESOURCE_ENTRY *)((char *)v14 + (unsigned int)(v12 - 1)) )
        {
          return STATUS_MESSAGE_NOT_FOUND;
        }
      }
      *MessageEntry = v10;
      return 0;
    }
  }
  return result;
}
