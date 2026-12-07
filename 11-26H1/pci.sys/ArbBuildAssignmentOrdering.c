/*
 * XREFs of ArbBuildAssignmentOrdering
 * Callers:
 *     ArbInitializeArbiterInstance
 *     PciApplyBrokenVideoHack
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ArbAddOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeOrderingList
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ZwClose_0
 *     ZwCreateKey_0
 *     ZwOpenKey_0
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rsi
  int v6; // edi
  int RegistryValue; // eax
  const WCHAR *v8; // rdx
  unsigned __int64 v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  char *v13; // r13
  char *i; // r15
  int v15; // edx
  __int64 v16; // rax
  int v17; // eax
  const WCHAR *v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // r13
  unsigned __int64 j; // r15
  int v22; // edx
  __int64 v23; // rax
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v27; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-49h] BYREF
  __int64 v30; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  const WCHAR *v32; // [rsp+B0h] [rbp-9h]
  __int128 v33; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v34; // [rsp+C8h] [rbp+Fh]

  v3 = 0;
  v32 = a3;
  KeyHandle = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  P = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v33 = 0LL;
  v34 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  v6 = ArbInitializeOrderingList(a1 + 56);
  if ( v6 < 0 )
  {
    goto LABEL_10;
  }
  v6 = ArbInitializeOrderingList(a1 + 72);
  if ( v6 < 0 )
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
  v6 = ZwOpenKey_0(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 < 0 )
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
  v6 = ZwOpenKey_0(&Handle, KEY_READ, &ObjectAttributes);
  if ( v6 < 0 )
  {
    goto LABEL_10;
  }
  RegistryValue = ArbpGetRegistryValue(Handle, L"Pci", &P);
  v4 = P;
  v6 = RegistryValue;
  if ( RegistryValue < 0 || !P )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v8 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v9 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v8[v9 - 1] )
    {
LABEL_9:
      v6 = -1073741811;
LABEL_10:
      if ( KeyHandle )
      {
        ZwClose_0(KeyHandle);
      }
      if ( Handle )
      {
        ZwClose_0(Handle);
      }
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
      v10 = *(void **)(a1 + 64);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        *(_DWORD *)(a1 + 56) = 0;
      }
      v11 = *(void **)(a1 + 80);
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
        *(_WORD *)(a1 + 72) = 0;
        *(_WORD *)(a1 + 74) = 0;
      }
      v3 = v6;
      goto LABEL_21;
    }
    v6 = ArbpGetRegistryValue(Handle, v8, &P);
    if ( v6 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v4, 0);
    v4 = P;
  }
  ZwClose_0(Handle);
  Handle = 0LL;
  if ( v4[1] != 10 )
  {
    goto LABEL_9;
  }
  v13 = (char *)v4 + (unsigned int)v4[2] + 32;
  for ( i = v13 + 8; i < &v13[32 * *((unsigned int *)v13 + 1) + 8]; i += 32 )
  {
    v15 = *(_DWORD *)(a1 + 32);
    v16 = *(_QWORD *)i >> 8;
    v33 = *(_OWORD *)i;
    v34 = *((_OWORD *)i + 1);
    if ( (unsigned __int8)v16 == v15 || (_BYTE)v16 == 7 && v15 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v33,
             &v29,
             &v28,
             &v30,
             &v30);
      if ( v6 < 0 )
      {
        goto LABEL_10;
      }
      v6 = ArbAddOrdering((unsigned __int16 *)(a1 + 56), v29, v28);
      if ( v6 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v4, 0);
  *((_QWORD *)&v27 + 1) = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v27;
  P = 0LL;
  v4 = 0LL;
  LODWORD(v27) = 2228258;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwCreateKey_0(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_10;
  }
  v17 = ArbpGetRegistryValue(Handle, v32, &P);
  v4 = P;
  v6 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_10;
  }
  if ( *((_DWORD *)P + 1) == 1 )
  {
    v18 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
    v19 = (unsigned __int64)*((unsigned int *)P + 3) >> 1;
    P = 0LL;
    if ( v18[v19 - 1] )
    {
      goto LABEL_9;
    }
    v6 = ArbpGetRegistryValue(Handle, v18, &P);
    if ( v6 < 0 )
    {
      goto LABEL_10;
    }
    ExFreePoolWithTag(v4, 0);
    v4 = P;
  }
  ZwClose_0(Handle);
  Handle = 0LL;
  v20 = (__int64)v4 + (unsigned int)v4[2] + 32;
  for ( j = v20 + 8; j < v20 + 32 * (unsigned __int64)*(unsigned int *)(v20 + 4) + 8; j += 32LL )
  {
    v22 = *(_DWORD *)(a1 + 32);
    v23 = *(_QWORD *)j >> 8;
    v33 = *(_OWORD *)j;
    v34 = *(_OWORD *)(j + 16);
    if ( (unsigned __int8)v23 == v22 || (_BYTE)v23 == 7 && v22 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, __int64 *, __int64 *))(a1 + 120))(
             &v33,
             &v29,
             &v28,
             &v30,
             &v30);
      if ( v6 < 0 )
      {
        goto LABEL_10;
      }
      v6 = ArbAddOrdering((unsigned __int16 *)(a1 + 72), v29, v28);
      if ( v6 < 0 )
      {
        goto LABEL_10;
      }
      v6 = ArbPruneOrdering((unsigned __int16 *)(a1 + 56), v29, v28);
      if ( v6 < 0 )
      {
        goto LABEL_10;
      }
    }
  }
  ExFreePoolWithTag(v4, 0);
  ZwClose_0(KeyHandle);
  KeyHandle = 0LL;
LABEL_21:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return v3;
}
