/*
 * XREFs of NtOpenKeyTransactedEx
 * Callers:
 *     DifNtOpenKeyTransactedExWrapper
 *     NtOpenKeyTransacted
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpTransDereferenceTransaction
 *     KeExpandKernelStackAndCallout
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtOpenKeyTransactedEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions,
        HANDLE TransactionHandle)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v14; // eax
  KPROCESSOR_MODE v15; // r9
  NTSTATUS v16; // eax
  __int64 v17; // rbx
  PVOID Object; // [rsp+30h] [rbp-41h] BYREF
  __int128 v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h]
  __int128 Parameter; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+60h] [rbp-11h]
  __int128 v24; // [rsp+70h] [rbp-1h]
  __int64 v25; // [rsp+80h] [rbp+Fh]

  v21 = 0LL;
  LODWORD(v25) = 0;
  v20 = 0LL;
  Parameter = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v10, v9, v11) )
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
    v25 = 0LL;
    *(_QWORD *)&Parameter = 0LL;
    *((_QWORD *)&Parameter + 1) = KeyHandle;
    *(_QWORD *)&v23 = DesiredAccess;
    *((_QWORD *)&v23 + 1) = ObjectAttributes;
    *(_QWORD *)&v24 = OpenOptions;
    *((_QWORD *)&v24 + 1) = v17;
    LOBYTE(v25) = KeGetCurrentThread()->PreviousMode;
    v12 = KeExpandKernelStackAndCallout(CmOpenKeyCallout, &Parameter, 0x4800uLL);
    if ( v12 >= 0 )
    {
      v12 = Parameter;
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
