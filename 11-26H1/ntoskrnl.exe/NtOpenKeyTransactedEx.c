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
  int v9; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v11; // eax
  KPROCESSOR_MODE v12; // r9
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  PVOID Object; // [rsp+30h] [rbp-41h] BYREF
  __int128 v17; // [rsp+38h] [rbp-39h] BYREF
  __int64 v18; // [rsp+48h] [rbp-29h]
  __int128 Parameter; // [rsp+50h] [rbp-21h] BYREF
  __int128 v20; // [rsp+60h] [rbp-11h]
  __int128 v21; // [rsp+70h] [rbp-1h]
  __int64 v22; // [rsp+80h] [rbp+Fh]

  v18 = 0LL;
  LODWORD(v22) = 0;
  v17 = 0LL;
  Parameter = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  if ( !CmpAcquireShutdownRundown() )
  {
    v9 = -1073741431;
    goto LABEL_13;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v9 = v11;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v12 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v12, &Object, 0LL);
    v14 = (__int64)Object;
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_10;
    }
LABEL_8:
    v22 = 0LL;
    *(_QWORD *)&Parameter = 0LL;
    *((_QWORD *)&Parameter + 1) = KeyHandle;
    *(_QWORD *)&v20 = DesiredAccess;
    *((_QWORD *)&v20 + 1) = ObjectAttributes;
    *(_QWORD *)&v21 = OpenOptions;
    *((_QWORD *)&v21 + 1) = v14;
    LOBYTE(v22) = KeGetCurrentThread()->PreviousMode;
    v9 = KeExpandKernelStackAndCallout(CmOpenKeyCallout, &Parameter, 0x4800uLL);
    if ( v9 >= 0 )
    {
      v9 = Parameter;
    }
    goto LABEL_10;
  }
  v14 = (__int64)Object;
  if ( v11 >= 0 )
  {
    v14 = (unsigned __int64)Object | 1;
    goto LABEL_8;
  }
LABEL_10:
  if ( v14 )
  {
    CmpTransDereferenceTransaction(v14);
  }
  CmpReleaseShutdownRundown();
LABEL_13:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return v9;
}
