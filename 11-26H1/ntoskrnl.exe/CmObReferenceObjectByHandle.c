/*
 * XREFs of CmObReferenceObjectByHandle
 * Callers:
 *     CmLoadDifferencingKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpOpenSystemDriverHiveContext
 *     CmpSaveBootControlSet
 *     CmSaveKeyToBuffer
 *     NtCompactKeys
 *     NtCompressKey
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetValueKey
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall CmObReferenceObjectByHandle(
        void *a1,
        ACCESS_MASK a2,
        __int64 a3,
        KPROCESSOR_MODE a4,
        PVOID *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rbx
  struct _OBJECT_HANDLE_INFORMATION *v7; // r10
  NTSTATUS v8; // edi
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  v6 = a6;
  v7 = (struct _OBJECT_HANDLE_INFORMATION *)&v10;
  v10 = 0LL;
  Object = 0LL;
  if ( !a6 )
  {
    v7 = 0LL;
  }
  v8 = ObReferenceObjectByHandle(a1, a2, (POBJECT_TYPE)CmKeyObjectType, a4, &Object, v7);
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)Object != 1803104306 )
  {
    v8 = STATUS_INVALID_HANDLE;
LABEL_4:
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    return (unsigned int)v8;
  }
  *a5 = Object;
  if ( v6 )
  {
    *v6 = v10;
  }
  return 0LL;
}
