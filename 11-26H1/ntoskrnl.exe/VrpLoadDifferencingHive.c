/*
 * XREFs of VrpLoadDifferencingHive
 * Callers:
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 * Callees:
 *     CmLoadDifferencingKey
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpLockDiffHiveEntry
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpUnlockDiffHiveEntry
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall VrpLoadDifferencingHive(
        const UNICODE_STRING *a1,
        const void **a2,
        UNICODE_STRING *a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        int a6,
        int a7,
        void *a8)
{
  HANDLE v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  volatile signed __int64 *v13; // rbx
  int DifferencingKey; // edi
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  char v19; // si
  char v20; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  struct _KLOCK_ENTRIES *v23; // r9
  HANDLE v24; // rdx
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES v28; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v30[48]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Source[96]; // [rsp+118h] [rbp+18h] BYREF
  int v35; // [rsp+1A8h] [rbp+A8h]

  v35 = (int)a4;
  v8 = 0LL;
  P = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  memset(v30, 0, 44);
  memset(&ObjectAttributes, 0, 44);
  memset(Source, 0, 44);
  memset(&v28, 0, 44);
  if ( a7 && a5 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = VrpFindOrCreateDiffHiveEntryForMountPoint(a1, a2, &P, a4);
  v13 = (volatile signed __int64 *)P;
  DifferencingKey = v9;
  if ( v9 >= 0 )
  {
    VrpLockDiffHiveEntry((__int64)P, v10, v11, v12);
    VrpIncrementDiffHiveEntryHardRefCount((__int64)v13);
    v19 = 1;
    DifferencingKey = 0;
    if ( (v13[7] & 1) != 0 )
    {
      goto LABEL_26;
    }
    v20 = 0;
    do
    {
      if ( (v13[7] & 1) != 0 )
      {
        break;
      }
      v20 = VrpBecomeDiffHiveEntryTransitionOwner((__int64)v13, v16, v17, v18);
      if ( v20 )
      {
        goto LABEL_14;
      }
      VrpWaitForDiffHiveEntryTransitionOwnerToLeave((__int64)v13);
      ++DifferencingKey;
    }
    while ( (unsigned int)DifferencingKey < 2 );
    if ( (v13[7] & 1) == 0 )
    {
      DifferencingKey = *((_DWORD *)v13 + 15);
LABEL_31:
      VrpDecrementDiffHiveEntryHardRefCount((__int64)v13);
      goto LABEL_26;
    }
LABEL_14:
    if ( (v13[7] & 1) != 0 )
    {
LABEL_35:
      DifferencingKey = 0;
      v19 = 0;
LABEL_23:
      if ( v20 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner((__int64)v13);
      }
      if ( v19 )
      {
        goto LABEL_31;
      }
LABEL_26:
      VrpUnlockDiffHiveEntry((__int64)v13);
      goto LABEL_3;
    }
    VrpUnlockDiffHiveEntry((__int64)v13);
    if ( a7 )
    {
      v28.Length = 48;
      v28.ObjectName = (PUNICODE_STRING)L"\"$";
      v28.RootDirectory = 0LL;
      v28.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&v28.SecurityDescriptor = 0LL;
      DifferencingKey = ZwOpenKey(&KeyHandle, KEY_READ, &v28);
      if ( DifferencingKey < 0 )
      {
        goto LABEL_22;
      }
      v8 = KeyHandle;
    }
    if ( a3->Length )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = a3;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      DifferencingKey = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( DifferencingKey < 0 )
      {
        goto LABEL_22;
      }
      v24 = Handle;
      if ( a5 )
      {
        v8 = Handle;
      }
    }
    else
    {
      v24 = Handle;
    }
    *(_QWORD *)&Source[16] = a1;
    *(_DWORD *)Source = 48;
    *(_DWORD *)v30 = 48;
    *(_QWORD *)&v30[16] = a2;
    *(_DWORD *)&Source[24] = 576;
    *(_DWORD *)&v30[24] = 576;
    *(_QWORD *)&Source[8] = 0LL;
    *(_OWORD *)&Source[32] = 0LL;
    *(_QWORD *)&v30[8] = 0LL;
    *(_OWORD *)&v30[32] = 0LL;
    DifferencingKey = CmLoadDifferencingKey(Source, v30, v35, 0LL, v8, 0LL, 0, 0LL, 0, v24, a6 != 0, a8, 0);
    if ( DifferencingKey >= 0 )
    {
      DifferencingKey = 0;
    }
LABEL_22:
    VrpLockDiffHiveEntry((__int64)v13, v21, v22, v23);
    *((_DWORD *)v13 + 14) = (DifferencingKey >= 0) | v13[7] & 0xFFFFFFFE;
    *((_DWORD *)v13 + 15) = DifferencingKey;
    if ( DifferencingKey < 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_35;
  }
LABEL_3:
  if ( v13 )
  {
    VrpDereferenceDiffHiveEntry(v13, v10, v11, v12);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)DifferencingKey;
}
