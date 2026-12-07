/*
 * XREFs of KeRegisterProcessorChangeCallback
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExCreateCallback
 *     ExRegisterCallback
 *     ExUnregisterCallback
 *     HalGetProcessorIdByNtNumber
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 */

PVOID __stdcall KeRegisterProcessorChangeCallback(
        PPROCESSOR_CALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext,
        ULONG Flags)
{
  char v5; // bl
  PVOID v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int i; // esi
  __int64 v13; // rcx
  NTSTATUS v14; // [rsp+20h] [rbp-39h] BYREF
  PCALLBACK_OBJECT CallbackObject; // [rsp+28h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  __int128 v18; // [rsp+70h] [rbp+17h] BYREF
  int v19; // [rsp+80h] [rbp+27h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v19 = 0;
  CallbackObject = 0LL;
  v5 = Flags;
  DestinationString = 0LL;
  v18 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\ProcessorAdd");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v14 = ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 0);
  if ( v14 < 0 )
  {
    return 0LL;
  }
  ExAcquireFastMutex(&KiDynamicProcessorLock);
  v7 = ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  ObfDereferenceObject(CallbackObject);
  if ( v7 && (v5 & 1) != 0 )
  {
    v8 = KeNumberProcessors_0;
    HIBYTE(v18) = 0;
    v9 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      while ( 1 )
      {
        *(_QWORD *)((char *)&v18 + 4) = v9;
        v10 = KiProcessorBlock[v9];
        WORD6(v18) = *(unsigned __int8 *)(v10 + 208);
        BYTE14(v18) = *(_BYTE *)(v10 + 209);
        HalGetProcessorIdByNtNumber(v9, (__int64)&v19);
        LODWORD(v18) = 0;
        v14 = 0;
        guard_dispatch_icall_no_overrides((__int64)CallbackContext, &v18, &v14);
        v11 = v14;
        if ( v14 < 0 )
        {
          break;
        }
        if ( ++v9 >= v8 )
        {
          goto LABEL_10;
        }
      }
    }
    else
    {
      v11 = v14;
LABEL_10:
      if ( v11 >= 0 )
      {
        LODWORD(v18) = 1;
        goto LABEL_13;
      }
    }
    LODWORD(v18) = 2;
    ExUnregisterCallback(v7);
    v11 = v14;
    v7 = 0LL;
LABEL_13:
    DWORD2(v18) = v11;
    for ( i = 0; i < v9; ++i )
    {
      DWORD1(v18) = i;
      v13 = KiProcessorBlock[i];
      WORD6(v18) = *(unsigned __int8 *)(v13 + 208);
      BYTE14(v18) = *(_BYTE *)(v13 + 209);
      HalGetProcessorIdByNtNumber(i, (__int64)&v19);
      guard_dispatch_icall_no_overrides((__int64)CallbackContext, &v18, &v14);
    }
  }
  KeReleaseGuardedMutex(&KiDynamicProcessorLock);
  return v7;
}
