/*
 * XREFs of NtCreateKeyTransacted
 * Callers:
 *     DifNtCreateKeyTransactedWrapper
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpTransDereferenceTransaction
 *     KeExpandKernelStackAndCallout
 *     memset_0
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCreateKeyTransacted(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  int v12; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v14; // eax
  KPROCESSOR_MODE v15; // r9
  NTSTATUS v16; // eax
  __int64 v17; // rbx
  PVOID Object; // [rsp+30h] [rbp-69h] BYREF
  __int128 v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h]
  _QWORD Parameter[2]; // [rsp+50h] [rbp-49h] BYREF
  ACCESS_MASK v23; // [rsp+60h] [rbp-39h]
  int v24; // [rsp+64h] [rbp-35h]
  POBJECT_ATTRIBUTES v25; // [rsp+68h] [rbp-31h]
  ULONG v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+74h] [rbp-25h]
  PCUNICODE_STRING v28; // [rsp+78h] [rbp-21h]
  ULONG v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+84h] [rbp-15h]
  PULONG v31; // [rsp+88h] [rbp-11h]
  __int64 v32; // [rsp+90h] [rbp-9h]

  v21 = 0LL;
  HIDWORD(Parameter[0]) = 0;
  v20 = 0LL;
  memset_0(Parameter, 0, 0x44uLL);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  if ( !CmpAcquireShutdownRundown() )
  {
    v12 = -1073741431;
    goto LABEL_13;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v12 = v14;
  if ( v14 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v15 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v16 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v15, &Object, 0LL);
    v17 = (__int64)Object;
    v12 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_10;
    }
LABEL_8:
    v28 = Class;
    v29 = CreateOptions;
    v31 = Disposition;
    Parameter[0] = 0LL;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    Parameter[1] = KeyHandle;
    v23 = DesiredAccess;
    v25 = ObjectAttributes;
    v26 = TitleIndex;
    v32 = v17;
    v12 = KeExpandKernelStackAndCallout(CmCreateKeyCallout, Parameter, 0x4800uLL);
    if ( v12 >= 0 )
    {
      v12 = Parameter[0];
    }
    goto LABEL_10;
  }
  v17 = (__int64)Object;
  if ( v14 >= 0 )
  {
    v17 = (unsigned __int64)Object | 1;
    goto LABEL_8;
  }
LABEL_10:
  if ( v17 )
  {
    CmpTransDereferenceTransaction(v17);
  }
  CmpReleaseShutdownRundown();
LABEL_13:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return v12;
}
