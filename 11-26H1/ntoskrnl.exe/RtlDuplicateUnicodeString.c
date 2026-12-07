/*
 * XREFs of RtlDuplicateUnicodeString
 * Callers:
 *     DifRtlDuplicateUnicodeStringWrapper
 *     DrvDbGetObjectDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     EtwpCovSampModuleGetName
 *     IopMountBlockIoLayerCallback
 *     IopMountBootLayerCallout
 *     IopMountCimfsLayer
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbRegisterNode
 *     PiGetServiceNameInfo
 *     PipAddBindingId
 *     PipAddRequestToEdge
 *     PnpEarlyLaunchImageNotificationPreProcess
 *     PopAssociateThermalRequest
 *     PopRegisterCoolingExtensionProtection
 *     PpmRegisterProvSocIdentifier
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     memmove
 *     RtlValidateUnicodeString
 */

NTSTATUS __stdcall RtlDuplicateUnicodeString(ULONG Flags, PCUNICODE_STRING StringIn, PUNICODE_STRING StringOut)
{
  unsigned __int16 Length; // r14
  wchar_t *v6; // r13
  ULONG v7; // ebx
  ULONG v8; // edi
  NTSTATUS result; // eax
  unsigned __int16 v10; // r12
  wchar_t *Pool2; // rax

  Length = 0;
  v6 = 0LL;
  if ( (Flags & 0xFFFFFFFC) == 0 )
  {
    if ( StringOut )
    {
      v7 = Flags & 1;
      v8 = Flags & 2;
      if ( (Flags & 2) == 0 || (Flags & 1) != 0 )
      {
        result = RtlValidateUnicodeString(0, StringIn);
        if ( result < 0 )
        {
          return result;
        }
        if ( StringIn )
        {
          Length = StringIn->Length;
        }
        if ( v7 )
        {
          if ( Length == 0xFFFE )
          {
            return STATUS_NAME_TOO_LONG;
          }
          v10 = Length + 2;
        }
        else
        {
          v10 = Length;
        }
        if ( !v8 && !Length )
        {
          StringOut->MaximumLength = 0;
          StringOut->Length = 0;
          StringOut->Buffer = 0LL;
          return 0;
        }
        if ( v10 )
        {
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'grtS');
          v6 = Pool2;
          if ( !Pool2 )
          {
            return STATUS_NO_MEMORY;
          }
          if ( Length )
          {
            memmove(Pool2, StringIn->Buffer, Length);
          }
          if ( v7 )
          {
            v6[(unsigned __int64)Length >> 1] = 0;
          }
        }
        StringOut->MaximumLength = v10;
        StringOut->Length = Length;
        StringOut->Buffer = v6;
        return 0;
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
