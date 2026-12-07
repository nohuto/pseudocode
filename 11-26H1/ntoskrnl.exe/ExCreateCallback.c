/*
 * XREFs of ExCreateCallback
 * Callers:
 *     DifExCreateCallbackWrapper
 *     EtwpInitializeKsrSupport
 *     ExInitLicenseCallback
 *     ExpInitializeCallbacks
 *     HaliInitPowerManagement
 *     HalpMiscInitializeKsr
 *     HvlPhase2Initialize
 *     IopInitializeSessionNotifications
 *     IoRegisterBootDriverCallback
 *     KeRegisterProcessorChangeCallback
 *     KiFilterFiberContext
 *     PiCslInitialize
 *     PiKsrNotifyInitialize
 *     PopSetupKsrCallbacks
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SshpAlpcInitialize
 * Callees:
 *     ExpLockCallbackListExclusive
 *     ExpUnlockCallbackListExclusive
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     ZwClose
 */

NTSTATUS __stdcall ExCreateCallback(
        PCALLBACK_OBJECT *CallbackObject,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN Create,
        BOOLEAN AllowMultipleCallbacks)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  ULONG v10; // eax
  __int128 v11; // xmm0
  POBJECT_TYPE v12; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS inserted; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  _BYTE *v19; // rbx
  _QWORD *v20; // rcx
  int Object; // [rsp+20h] [rbp-39h]
  PVOID v22; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v23[3]; // [rsp+58h] [rbp-1h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+6Fh] BYREF

  memset(&v23[1], 0, 28);
  Handle = 0LL;
  v23[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  v8 = *(_OWORD *)&ObjectAttributes->Length;
  v9 = *(_OWORD *)&ObjectAttributes->ObjectName;
  v10 = ObjectAttributes->Attributes | 0x200;
  v22 = 0LL;
  v23[0] = v8;
  v11 = *(_OWORD *)&ObjectAttributes->SecurityDescriptor;
  v23[1] = v9;
  DWORD2(v23[1]) = v10;
  v23[2] = v11;
  if ( (_QWORD)v9 )
  {
    v12 = ExCallbackObjectType;
    CurrentSilo = PsGetCurrentSilo();
    inserted = ObOpenObjectByNameEx(v23, (__int64)v12, 0, 0LL, 0, 0LL, CurrentSilo, &Handle);
    if ( inserted >= 0 )
    {
LABEL_3:
      v22 = 0LL;
      inserted = ObReferenceObjectByHandle(Handle, 0, ExCallbackObjectType, 0, &v22, 0LL);
      ZwClose(Handle);
      if ( inserted >= 0 )
      {
        *CallbackObject = (PCALLBACK_OBJECT)v22;
      }
      return inserted;
    }
  }
  else
  {
    inserted = STATUS_UNSUCCESSFUL;
  }
  if ( Create )
  {
    inserted = ObCreateObjectEx(0, ExCallbackObjectType, v23, 0, Object, 56, 0, 0, &v22, 0LL);
    if ( inserted >= 0 )
    {
      v19 = v22;
      *(_DWORD *)v22 = 1819042115;
      v19[32] = AllowMultipleCallbacks;
      *((_QWORD *)v19 + 3) = v19 + 16;
      *((_QWORD *)v19 + 2) = v19 + 16;
      *((_QWORD *)v19 + 1) = 0LL;
      ExpLockCallbackListExclusive((__int64)CurrentThread, v16, v17, v18);
      v20 = (_QWORD *)qword_140EFF898;
      if ( *(__int64 **)qword_140EFF898 != &ExpCallbackListHead )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v19 + 6) = qword_140EFF898;
      *((_QWORD *)v19 + 5) = &ExpCallbackListHead;
      *v20 = v19 + 40;
      qword_140EFF898 = (__int64)(v19 + 40);
      ExpUnlockCallbackListExclusive((__int64)CurrentThread);
      inserted = ObInsertObjectEx(v19, 0LL, 1, 0, 0, 0LL, (__int64 *)&Handle);
      if ( inserted >= 0 )
      {
        goto LABEL_3;
      }
    }
  }
  return inserted;
}
