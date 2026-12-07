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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v17; // eax
  KPROCESSOR_MODE v18; // r9
  NTSTATUS v19; // eax
  __int64 v20; // rbx
  PVOID Object; // [rsp+30h] [rbp-69h] BYREF
  __int128 v23; // [rsp+38h] [rbp-61h] BYREF
  __int64 v24; // [rsp+48h] [rbp-51h]
  _QWORD Parameter[2]; // [rsp+50h] [rbp-49h] BYREF
  ACCESS_MASK v26; // [rsp+60h] [rbp-39h]
  int v27; // [rsp+64h] [rbp-35h]
  POBJECT_ATTRIBUTES v28; // [rsp+68h] [rbp-31h]
  ULONG v29; // [rsp+70h] [rbp-29h]
  int v30; // [rsp+74h] [rbp-25h]
  PCUNICODE_STRING v31; // [rsp+78h] [rbp-21h]
  ULONG v32; // [rsp+80h] [rbp-19h]
  int v33; // [rsp+84h] [rbp-15h]
  PULONG v34; // [rsp+88h] [rbp-11h]
  __int64 v35; // [rsp+90h] [rbp-9h]

  v24 = 0LL;
  HIDWORD(Parameter[0]) = 0;
  v23 = 0LL;
  memset_0(Parameter, 0, 0x44uLL);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v23);
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v13, v12, v14) )
  {
    v15 = -1073741431;
    goto LABEL_13;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v17 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v15 = v17;
  if ( v17 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v18 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v19 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v18, &Object, 0LL);
    v20 = (__int64)Object;
    v15 = v19;
    if ( v19 < 0 )
    {
      goto LABEL_10;
    }
LABEL_8:
    v31 = Class;
    v32 = CreateOptions;
    v34 = Disposition;
    Parameter[0] = 0LL;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    Parameter[1] = KeyHandle;
    v26 = DesiredAccess;
    v28 = ObjectAttributes;
    v29 = TitleIndex;
    v35 = v20;
    v15 = KeExpandKernelStackAndCallout(CmCreateKeyCallout, Parameter, 0x4800uLL);
    if ( v15 >= 0 )
    {
      v15 = Parameter[0];
    }
    goto LABEL_10;
  }
  v20 = (__int64)Object;
  if ( v17 >= 0 )
  {
    v20 = (unsigned __int64)Object | 1;
    goto LABEL_8;
  }
LABEL_10:
  if ( v20 )
  {
    CmpTransDereferenceTransaction(v20);
  }
  CmpReleaseShutdownRundown();
LABEL_13:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v23);
  return v15;
}
