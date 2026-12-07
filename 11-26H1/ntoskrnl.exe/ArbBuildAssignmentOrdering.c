/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v8; // ebx
  int RegistryValue; // eax
  const WCHAR *v10; // rdx
  unsigned __int64 v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  __int64 v15; // r15
  __int128 *i; // rsi
  int v17; // edx
  int v18; // eax
  const WCHAR *v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // r15
  __int128 *j; // rsi
  int v23; // edx
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v27; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-49h] BYREF
  __int64 v30; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v33; // [rsp+C0h] [rbp+7h]

  KeyHandle = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  P = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v8 = ArbInitializeOrderingList(a1 + 56);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  v8 = ArbInitializeOrderingList(a1 + 72);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v27) = 7733366;
  *((_QWORD *)&v27 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v27;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  LODWORD(v27) = 1966110;
  *((_QWORD *)&v27 + 1) = L"AllocationOrder";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v27;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, L"Root", &P);
  v6 = P;
  v8 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v10 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v11 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v10[v11 - 1] )
    {
LABEL_9:
      v8 = -1073741811;
LABEL_10:
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      v12 = *(void **)(a1 + 64);
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        *(_DWORD *)(a1 + 56) = 0;
      }
      v13 = *(void **)(a1 + 80);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
        *(_DWORD *)(a1 + 72) = 0;
      }
      goto LABEL_20;
    }
    v8 = ArbpGetRegistryValue(Handle, v10, &P);
    if ( v8 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  ZwClose(Handle);
  Handle = 0LL;
  if ( v6[1] != 10 )
  {
    goto LABEL_9;
  }
  v15 = (unsigned int)v6[2];
  for ( i = (__int128 *)((char *)v6 + v15 + 40);
        i < (__int128 *)((char *)&v6[8 * *(_DWORD *)((char *)v6 + v15 + 36) + 10] + v15);
        i += 2 )
  {
    if ( a4 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v32, i);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v32 = *i;
      v33 = i[1];
    }
    v17 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v32) == v17 || BYTE1(v32) == 7 && v17 == 3 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v32, &v29, &v28, &v30, &v30);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
      v8 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v29, v28);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v6, 0);
  LODWORD(v27) = 2228258;
  *((_QWORD *)&v27 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v27;
  P = 0LL;
  v6 = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_10;
  }
  v18 = ArbpGetRegistryValue(Handle, L"Root", &P);
  v6 = P;
  v8 = v18;
  if ( v18 < 0 )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v19 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v20 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v19[v20 - 1] )
    {
      goto LABEL_9;
    }
    v8 = ArbpGetRegistryValue(Handle, v19, &P);
    if ( v8 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  ZwClose(Handle);
  Handle = 0LL;
  v21 = (unsigned int)v6[2];
  for ( j = (__int128 *)((char *)v6 + v21 + 40);
        j < (__int128 *)((char *)&v6[8 * *(_DWORD *)((char *)v6 + v21 + 36) + 10] + v21);
        j += 2 )
  {
    if ( a4 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v32, j);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v32 = *j;
      v33 = j[1];
    }
    v23 = *(_DWORD *)(a1 + 32);
    if ( BYTE1(v32) == v23 || BYTE1(v32) == 7 && v23 == 3 )
    {
      v8 = guard_dispatch_icall_no_overrides((__int64)&v32, &v29, &v28, &v30, &v30);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
      v8 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v29, v28);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
      v8 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v29, v28);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v6, 0);
  ZwClose(KeyHandle);
  KeyHandle = 0LL;
  v8 = 0;
LABEL_20:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
