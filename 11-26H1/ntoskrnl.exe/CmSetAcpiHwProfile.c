/*
 * XREFs of CmSetAcpiHwProfile
 * Callers:
 *     CmpCreateHardwareProfiles
 *     IopExecuteHardwareProfileChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAddAcpiAliasEntry
 *     CmpCloneHwProfile
 *     CmpFilterAcpiDockingState
 *     CmpGetAcpiProfileInformation
 *     CmpMoveBiosAliasTable
 *     CmpOpenDevicesControlSet
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmSetAcpiHwProfile(unsigned __int16 *a1, __int64 a2, __int64 a3, HANDLE *a4, _BYTE *a5)
{
  PVOID Pool2; // rdi
  int AcpiProfileInformation; // ebx
  HANDLE v8; // r12
  int v9; // ebx
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // edx
  HANDLE v15; // rcx
  int v16; // eax
  _DWORD *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // r8
  unsigned int v22; // edx
  __int64 v23; // rax
  void *v24; // rcx
  ULONG Length; // [rsp+20h] [rbp-E0h]
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  PULONG ResultLengtha; // [rsp+28h] [rbp-D8h]
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  int v30; // [rsp+38h] [rbp-C8h]
  int Data; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v36; // [rsp+68h] [rbp-98h] BYREF
  ULONG v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+74h] [rbp-8Ch] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  ULONG v41; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v42; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v43; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v44; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v45; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE *v46; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING v47; // [rsp+E0h] [rbp-20h] BYREF
  int KeyValueInformation; // [rsp+F0h] [rbp-10h] BYREF
  int v49; // [rsp+F4h] [rbp-Ch]
  unsigned int v50; // [rsp+F8h] [rbp-8h]
  SIZE_T NumberOfBytes; // [rsp+FCh] [rbp-4h]
  wchar_t Dst[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v46 = a4;
  v45 = 0LL;
  KeyHandle = 0LL;
  Pool2 = 0LL;
  v36 = 0LL;
  Handle = 0LL;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  *a5 = 0;
  v44 = 0LL;
  v42 = 0LL;
  v47 = 0LL;
  v37 = 0;
  DestinationString = 0LL;
  v32 = 0;
  v38 = 0;
  Data = 0;
  v41 = 0;
  v43 = 0LL;
  P = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  AcpiProfileInformation = CmpOpenDevicesControlSet((__int64)a1, &v45, &v47);
  if ( AcpiProfileInformation >= 0 )
  {
    v8 = v45;
    ObjectAttributes.RootDirectory = v45;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"$&";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AcpiProfileInformation = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( AcpiProfileInformation < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_38;
    }
    AcpiProfileInformation = CmpGetAcpiProfileInformation(
                               KeyHandle,
                               (__int64 *)&P,
                               (__int64)&v43,
                               (__int64)Dst,
                               (unsigned __int16 *)&KeyValueInformation);
    if ( AcpiProfileInformation >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)L"24";
      ObjectAttributes.RootDirectory = v8;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AcpiProfileInformation = ZwOpenKey(&v36, KEY_READ, &ObjectAttributes);
      if ( AcpiProfileInformation < 0 )
      {
        v36 = 0LL;
        goto LABEL_38;
      }
      RtlInitUnicodeString(&DestinationString, L"CurrentDockInfo");
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AcpiProfileInformation = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( AcpiProfileInformation < 0 )
      {
        Handle = 0LL;
        goto LABEL_38;
      }
      RtlInitUnicodeString(&DestinationString, L"DockingState");
      if ( ZwQueryValueKey(Handle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v37) < 0
        || v49 != 4 )
      {
        goto LABEL_37;
      }
      v9 = *(int *)((char *)&KeyValueInformation + v50);
      RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber");
      if ( ZwQueryValueKey(Handle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v37) >= 0
        && v49 == 3 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  MC');
        if ( !Pool2 )
        {
          AcpiProfileInformation = -1073741670;
          goto LABEL_38;
        }
        memmove(Pool2, (char *)&KeyValueInformation + v50, (unsigned int)NumberOfBytes);
      }
      else
      {
        Pool2 = 0LL;
      }
      RtlInitUnicodeString(&DestinationString, L"CurrentConfig");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, &KeyValueInformation, 0x100u, &v37) < 0
        || v49 != 4 )
      {
LABEL_37:
        AcpiProfileInformation = -1073741492;
        goto LABEL_38;
      }
      v10 = *(int *)((char *)&KeyValueInformation + v50);
      AcpiProfileInformation = CmpFilterAcpiDockingState(a1, v9, (__int64)Pool2, v10, (__int64)P, (__int64)v43);
      if ( AcpiProfileInformation < 0 )
      {
        goto LABEL_38;
      }
      v11 = guard_dispatch_icall_no_overrides((__int64)P, &v38, 0LL);
      AcpiProfileInformation = v11;
      if ( v38 != -1 )
      {
        if ( v11 < 0 )
        {
          goto LABEL_38;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)L"\"$";
        ObjectAttributes.RootDirectory = v8;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        AcpiProfileInformation = ZwOpenKey(&v42, KEY_READ, &ObjectAttributes);
        if ( AcpiProfileInformation < 0 )
        {
          v42 = 0LL;
          goto LABEL_38;
        }
        v12 = 32LL * v38;
        v13 = *(_DWORD *)((char *)P + v12 + 32);
        v14 = *(_DWORD *)((char *)P + v12 + 28);
        Data = v14;
        if ( (v13 & 8) != 0 )
        {
          AcpiProfileInformation = CmpMoveBiosAliasTable(
                                     KeyHandle,
                                     Handle,
                                     v10,
                                     v14,
                                     Dst,
                                     (__int64)ResultLength,
                                     (unsigned __int16 *)&KeyValueInformation);
          if ( AcpiProfileInformation < 0 )
          {
            goto LABEL_38;
          }
          v14 = Data;
        }
        if ( (v13 & 4) != 0 || v14 != v10 )
        {
          v15 = Handle;
          *a5 = 1;
          ZwClose(v15);
          Handle = 0LL;
          if ( (v13 & 4) != 0 )
          {
            v16 = CmpCloneHwProfile(KeyHandle, v42, v36, Data, *a1, &v36, (unsigned int *)&Data);
          }
          else
          {
            ZwClose(v36);
            swprintf_s(Dst, 0x80uLL, L"%04d", (unsigned int)Data);
            RtlInitUnicodeString(&DestinationString, Dst);
            ObjectAttributes.RootDirectory = v42;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v16 = ZwOpenKey(&v36, KEY_READ, &ObjectAttributes);
          }
          AcpiProfileInformation = v16;
          if ( v16 < 0 )
          {
            v36 = 0LL;
            goto LABEL_38;
          }
          RtlInitUnicodeString(&DestinationString, L"CurrentDockInfo");
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          AcpiProfileInformation = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &v41);
          if ( AcpiProfileInformation < 0 )
          {
            Handle = 0LL;
            goto LABEL_38;
          }
          RtlInitUnicodeString(&DestinationString, L"CurrentConfig");
          if ( ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u) < 0 )
          {
            goto LABEL_37;
          }
        }
        v32 = *a1;
        RtlInitUnicodeString(&DestinationString, L"DockingState");
        ZwSetValueKey(Handle, &DestinationString, 0, 4u, &v32, 4u);
        RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber");
        AcpiProfileInformation = ZwSetValueKey(Handle, &DestinationString, 0, 3u, a1 + 2, a1[1]);
        if ( (v13 & 2) == 0 )
        {
          AcpiProfileInformation = CmpAddAcpiAliasEntry(
                                     KeyHandle,
                                     a1,
                                     Data,
                                     Dst,
                                     Length,
                                     ResultLengtha,
                                     (__int64)Disposition,
                                     v30);
        }
        if ( Data != v10 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)L"24";
          ObjectAttributes.RootDirectory = v8;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          ZwCreateKey(&v44, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 8u, &v41);
          *(_QWORD *)&DestinationString.Length = 0x1000000LL;
          DestinationString.Buffer = Dst;
          RtlUnicodeStringPrintf(
            &DestinationString,
            L"\\Registry\\Machine\\%wZ\\CurrentControlSet\\Hardware Profiles\\%04d",
            &v47,
            (unsigned int)Data);
          AcpiProfileInformation = ZwSetValueKey(
                                     v44,
                                     &CmSymbolicLinkValueName,
                                     0,
                                     6u,
                                     DestinationString.Buffer,
                                     DestinationString.Length);
        }
      }
      if ( AcpiProfileInformation >= 0 )
      {
        *v46 = v36;
        goto LABEL_40;
      }
    }
  }
LABEL_38:
  if ( v36 )
  {
    ZwClose(v36);
  }
LABEL_40:
  if ( v44 )
  {
    ZwClose(v44);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v42 )
  {
    ZwClose(v42);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v17 = P;
  if ( P )
  {
    v18 = 0;
    v32 = 0;
    if ( *((_DWORD *)P + 1) )
    {
      v19 = 0LL;
      do
      {
        v20 = 8 * v19;
        if ( *(_QWORD *)&v17[v20 + 4] )
        {
          ExFreePoolWithTag(*(PVOID *)&v17[v20 + 4], 0);
          v18 = v32;
          v17 = P;
        }
        v32 = ++v18;
        v19 = v18;
      }
      while ( v18 < v17[1] );
    }
    ExFreePoolWithTag(v17, 0);
  }
  v21 = v43;
  if ( v43 )
  {
    v22 = 0;
    v32 = 0;
    if ( *((_DWORD *)v43 + 1) )
    {
      v23 = 0LL;
      do
      {
        v24 = *(void **)&v21[6 * v23 + 6];
        if ( v24 )
        {
          ExFreePoolWithTag(v24, 0);
          v22 = v32;
          v21 = v43;
        }
        v32 = ++v22;
        v23 = v22;
      }
      while ( v22 < v21[1] );
    }
    ExFreePoolWithTag(v21, 0);
  }
  return (unsigned int)AcpiProfileInformation;
}
