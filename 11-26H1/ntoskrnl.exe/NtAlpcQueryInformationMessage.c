/*
 * XREFs of NtAlpcQueryInformationMessage
 * Callers:
 *     DifNtAlpcQueryInformationMessageWrapper
 * Callees:
 *     AlpcpLookupMessage
 *     AlpcpQueryHandleInformationMessage
 *     AlpcpQuerySidMessage
 *     AlpcpQueryTokenModifiedIdMessage
 *     AlpcpUnlockMessage
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtAlpcQueryInformationMessage(
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ALPC_MESSAGE_INFORMATION_CLASS MessageInformationClass,
        PVOID MessageInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r15
  __int16 UShortFromUser; // ax
  int ULongFromUser; // r12d
  $3FAD5E4597DD3BBA11FE6BC512AA73EF *v13; // rcx
  int CallbackId; // edi
  PULONG v15; // r14
  int v16; // eax
  NTSTATUS v17; // ebx
  __int64 v18; // r9
  PVOID v19; // r15
  ULONG_PTR v20; // rdi
  __int32 v21; // esi
  __int32 v22; // esi
  NTSTATUS HandleInformationMessage; // eax
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-30h] BYREF

  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)&PortMessage->u2);
  }
  else
  {
    UShortFromUser = PortMessage->u2.s2.Type;
  }
  if ( (UShortFromUser & 0x1000) != 0 )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)&PortMessage->DoNotUseThisField + 2);
    }
    else
    {
      ULongFromUser = *((_DWORD *)&PortMessage->DoNotUseThisField + 2);
    }
    if ( PreviousMode )
    {
      v13 = ($3FAD5E4597DD3BBA11FE6BC512AA73EF *)((char *)&PortMessage->DoNotUseThisField + 12);
      goto LABEL_8;
    }
    CallbackId = *((_DWORD *)&PortMessage->DoNotUseThisField + 3);
  }
  else
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(&PortMessage->MessageId);
    }
    else
    {
      ULongFromUser = PortMessage->MessageId;
    }
    if ( PreviousMode )
    {
      v13 = &PortMessage->32;
LABEL_8:
      CallbackId = RtlReadULongFromUser((unsigned int *)v13);
      goto LABEL_9;
    }
    CallbackId = PortMessage->CallbackId;
  }
LABEL_9:
  if ( PreviousMode )
  {
    ProbeForWrite(MessageInformation, Length, 4u);
    v15 = ReturnLength;
    if ( ReturnLength )
    {
      v16 = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, v16);
    }
  }
  else
  {
    v15 = ReturnLength;
  }
  if ( !ULongFromUser )
  {
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_36;
  }
  Object = 0LL;
  v17 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v17 >= 0 )
  {
    v19 = Object;
    v17 = AlpcpLookupMessage((__int64)Object, ULongFromUser, CallbackId, v18, &BugCheckParameter2);
    if ( v17 < 0 )
    {
LABEL_35:
      ObfDereferenceObject(v19);
      goto LABEL_36;
    }
    v20 = BugCheckParameter2;
    if ( !*(_QWORD *)(BugCheckParameter2 + 16) )
    {
      v17 = STATUS_INVALID_MESSAGE;
      goto LABEL_34;
    }
    if ( !*(_QWORD *)(BugCheckParameter2 + 24) )
    {
      v17 = STATUS_REQUEST_CANCELED;
      goto LABEL_34;
    }
    if ( MessageInformationClass )
    {
      v21 = MessageInformationClass - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( !MessageInformation && !Length && !v15 )
          {
            v17 = 0;
            if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 7) != 4 )
            {
              v17 = STATUS_PENDING;
            }
            goto LABEL_34;
          }
          goto LABEL_31;
        }
        if ( v22 != 1 )
        {
LABEL_31:
          v17 = STATUS_INVALID_PARAMETER;
LABEL_34:
          AlpcpUnlockMessage(v20);
          goto LABEL_35;
        }
        HandleInformationMessage = AlpcpQueryHandleInformationMessage(
                                     (__int64)v19,
                                     BugCheckParameter2,
                                     (unsigned int *)MessageInformation,
                                     Length,
                                     v15);
      }
      else
      {
        HandleInformationMessage = AlpcpQueryTokenModifiedIdMessage(
                                     (__int64)v19,
                                     BugCheckParameter2,
                                     MessageInformation,
                                     Length,
                                     v15);
      }
    }
    else
    {
      HandleInformationMessage = AlpcpQuerySidMessage((__int64)v19, BugCheckParameter2, MessageInformation, Length, v15);
    }
    v17 = HandleInformationMessage;
    goto LABEL_34;
  }
LABEL_36:
  KeLeaveCriticalRegion();
  return v17;
}
