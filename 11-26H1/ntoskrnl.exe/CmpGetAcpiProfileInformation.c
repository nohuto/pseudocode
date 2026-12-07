/*
 * XREFs of CmpGetAcpiProfileInformation
 * Callers:
 *     CmSetAcpiHwProfile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 *     ZwQueryValueKey
 */

__int64 __fastcall CmpGetAcpiProfileInformation(
        void *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *KeyValueInformation)
{
  NTSTATUS v8; // ebx
  _DWORD *Pool2; // rax
  ULONG v10; // r14d
  ULONG v11; // esi
  PVOID v12; // rax
  unsigned int v13; // ecx
  size_t v14; // r8
  char *p_Src; // rdx
  ULONG v16; // ebx
  _DWORD *v17; // r9
  unsigned int i; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int128 v21; // xmm1
  _DWORD *v22; // rax
  __int64 v23; // rsi
  unsigned int v24; // eax
  PVOID v25; // rcx
  unsigned int v26; // edx
  void *v27; // rcx
  _DWORD *v28; // rcx
  unsigned int v29; // edi
  void *v30; // rcx
  _DWORD *v31; // r8
  __int64 v32; // rdi
  void *v33; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-B9h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-B1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A9h] BYREF
  HANDLE v38; // [rsp+50h] [rbp-99h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-91h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-89h] BYREF
  __int128 v41; // [rsp+90h] [rbp-59h]
  ULONG Value[4]; // [rsp+A0h] [rbp-49h] BYREF
  __int128 Src; // [rsp+B0h] [rbp-39h] BYREF
  __int128 KeyInformation; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-19h]
  __int128 v46; // [rsp+E0h] [rbp-9h]

  v38 = 0LL;
  KeyHandle = 0LL;
  *a2 = 0LL;
  Handle = 0LL;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  ResultLength = 0;
  *(_QWORD *)a3 = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  DestinationString = 0LL;
  KeyInformation = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Hardware Profiles");
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v8 >= 0 )
  {
    v8 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
    if ( v8 >= 0 )
    {
      ResultLength = 32 * (DWORD1(v45) - 1) + 40;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, '  MC');
      *a2 = (__int64)Pool2;
      if ( Pool2 )
      {
        v10 = 0;
        *Pool2 = DWORD1(v45);
        *(_DWORD *)(*a2 + 4) = 0;
        while ( v10 < DWORD1(v45) )
        {
          DWORD1(v41) = 0;
          *(_QWORD *)Value = 0LL;
          if ( ZwEnumerateKey(KeyHandle, v10, KeyBasicInformation, KeyValueInformation, 0xFEu, &ResultLength) < 0 )
          {
            break;
          }
          KeyValueInformation[((unsigned __int64)*((unsigned int *)KeyValueInformation + 3) >> 1) + 8] = 0;
          DestinationString.Length = KeyValueInformation[6];
          DestinationString.MaximumLength = DestinationString.Length + 2;
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.ObjectName = &DestinationString;
          DestinationString.Buffer = KeyValueInformation + 8;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) < 0 )
          {
            break;
          }
          RtlUnicodeStringToInteger(&DestinationString, 0, &Value[1]);
          RtlInitUnicodeString(&DestinationString, L"PreferenceOrder");
          if ( ZwQueryValueKey(
                 Handle,
                 &DestinationString,
                 KeyValueFullInformation,
                 KeyValueInformation,
                 0x100u,
                 &ResultLength) >= 0
            && *((_DWORD *)KeyValueInformation + 1) == 4 )
          {
            v11 = *(_DWORD *)((char *)KeyValueInformation + *((unsigned int *)KeyValueInformation + 2));
          }
          else
          {
            v11 = -1;
          }
          Value[0] = v11;
          RtlInitUnicodeString(&DestinationString, L"FriendlyName");
          if ( ZwQueryValueKey(
                 Handle,
                 &DestinationString,
                 KeyValueFullInformation,
                 KeyValueInformation,
                 0x100u,
                 &ResultLength) >= 0
            && *((_DWORD *)KeyValueInformation + 1) == 1 )
          {
            v12 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)KeyValueInformation + 3), '  MC');
            v13 = *((_DWORD *)KeyValueInformation + 3);
            LODWORD(v41) = v13;
            *((_QWORD *)&v41 + 1) = v12;
            if ( !v12 )
            {
              goto LABEL_37;
            }
            v14 = v13;
            p_Src = (char *)KeyValueInformation + *((unsigned int *)KeyValueInformation + 2);
          }
          else
          {
            Src = *(_OWORD *)L"-------";
            v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, '  MC');
            LODWORD(v41) = 16;
            *((_QWORD *)&v41 + 1) = v12;
            if ( !v12 )
            {
LABEL_37:
              v8 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_60:
              ZwClose(Handle);
              goto LABEL_61;
            }
            v14 = *((unsigned int *)KeyValueInformation + 3);
            p_Src = (char *)&Src;
          }
          memmove(v12, p_Src, v14);
          v16 = 0;
          Value[2] = 0;
          RtlInitUnicodeString(&DestinationString, L"Aliasable");
          if ( ZwQueryValueKey(
                 Handle,
                 &DestinationString,
                 KeyValueFullInformation,
                 KeyValueInformation,
                 0x100u,
                 &ResultLength) < 0
            || *((_DWORD *)KeyValueInformation + 1) != 4
            || *(_DWORD *)((char *)KeyValueInformation + *((unsigned int *)KeyValueInformation + 2)) )
          {
            v16 = 1;
            Value[2] = 1;
          }
          RtlInitUnicodeString(&DestinationString, L"Pristine");
          if ( ZwQueryValueKey(
                 Handle,
                 &DestinationString,
                 KeyValueFullInformation,
                 KeyValueInformation,
                 0x100u,
                 &ResultLength) >= 0
            && *((_DWORD *)KeyValueInformation + 1) == 4 )
          {
            if ( *(_DWORD *)((char *)KeyValueInformation + *((unsigned int *)KeyValueInformation + 2)) )
            {
              v16 = 4;
            }
            Value[2] = v16;
          }
          if ( !Value[1] )
          {
            v11 = -1;
            Value[2] = 4;
            Value[0] = -1;
          }
          v17 = (_DWORD *)*a2;
          for ( i = 0; ; ++i )
          {
            v19 = 32LL * i;
            if ( i >= *(_DWORD *)(*a2 + 4) )
            {
              break;
            }
            if ( v17[(unsigned __int64)v19 / 4 + 6] >= v11 )
            {
              memmove((char *)v17 + ((32LL * (i + 1)) | 8), (char *)v17 + (v19 | 8), 32LL * (*v17 + ~i));
              break;
            }
          }
          v20 = *a2;
          v21 = *(_OWORD *)Value;
          *(_OWORD *)(v20 + v19 + 8) = v41;
          *(_OWORD *)(v20 + v19 + 24) = v21;
          ++*(_DWORD *)(*a2 + 4);
          ZwClose(Handle);
          ++v10;
        }
        RtlInitUnicodeString(&DestinationString, L"AcpiAlias");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = a1;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&v38, KEY_READ, &ObjectAttributes) < 0 )
        {
          v8 = 0;
          v38 = 0LL;
          goto LABEL_63;
        }
        v8 = ZwQueryKey(v38, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
        if ( v8 >= 0 )
        {
          v22 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (unsigned int)(DWORD1(v45) - 1) + 40, '  MC');
          *(_QWORD *)a3 = v22;
          if ( !v22 )
          {
            goto LABEL_5;
          }
          v22[1] = DWORD1(v45);
          v23 = 0LL;
          **(_DWORD **)a3 = DWORD1(v45);
          while ( (unsigned int)v23 < DWORD1(v45) )
          {
            v8 = ZwEnumerateKey(v38, v23, KeyBasicInformation, KeyValueInformation, 0xFEu, &ResultLength);
            if ( v8 < 0 )
            {
              break;
            }
            KeyValueInformation[((unsigned __int64)*((unsigned int *)KeyValueInformation + 3) >> 1) + 8] = 0;
            DestinationString.Length = KeyValueInformation[6];
            DestinationString.MaximumLength = DestinationString.Length + 2;
            ObjectAttributes.RootDirectory = v38;
            ObjectAttributes.ObjectName = &DestinationString;
            DestinationString.Buffer = KeyValueInformation + 8;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v8 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
            if ( v8 < 0 )
            {
              break;
            }
            RtlInitUnicodeString(&DestinationString, L"ProfileNumber");
            if ( ZwQueryValueKey(
                   Handle,
                   &DestinationString,
                   KeyValueFullInformation,
                   KeyValueInformation,
                   0x100u,
                   &ResultLength) < 0
              || *((_DWORD *)KeyValueInformation + 1) != 4
              || (*(_DWORD *)(*(_QWORD *)a3 + 24 * v23 + 8) = *(_DWORD *)((char *)KeyValueInformation
                                                                        + *((unsigned int *)KeyValueInformation + 2)),
                  RtlInitUnicodeString(&DestinationString, L"DockingState"),
                  ZwQueryValueKey(
                    Handle,
                    &DestinationString,
                    KeyValueFullInformation,
                    KeyValueInformation,
                    0x100u,
                    &ResultLength) < 0)
              || *((_DWORD *)KeyValueInformation + 1) != 4
              || (*(_DWORD *)(*(_QWORD *)a3 + 24 * v23 + 12) = *(_DWORD *)((char *)KeyValueInformation
                                                                         + *((unsigned int *)KeyValueInformation + 2)),
                  RtlInitUnicodeString(&DestinationString, L"AcpiSerialNumber"),
                  v8 = ZwQueryValueKey(
                         Handle,
                         &DestinationString,
                         KeyValueFullInformation,
                         KeyValueInformation,
                         0x100u,
                         &ResultLength),
                  v8 < 0)
              || *((_DWORD *)KeyValueInformation + 1) != 3 )
            {
              v8 = STATUS_REGISTRY_CORRUPT;
              goto LABEL_60;
            }
            *(_DWORD *)(*(_QWORD *)a3 + 24 * v23 + 16) = *((_DWORD *)KeyValueInformation + 3);
            v24 = *((_DWORD *)KeyValueInformation + 3);
            if ( v24 )
            {
              v25 = ExAllocatePool2(POOL_FLAG_PAGED, v24, '  MC');
            }
            else
            {
              v25 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)a3 + 24 * v23 + 24) = v25;
            v26 = *((_DWORD *)KeyValueInformation + 3);
            if ( v26 )
            {
              v27 = *(void **)(*(_QWORD *)a3 + 24 * v23 + 24);
              if ( !v27 )
              {
                goto LABEL_37;
              }
              memmove(v27, (char *)KeyValueInformation + *((unsigned int *)KeyValueInformation + 2), v26);
            }
            ZwClose(Handle);
            v23 = (unsigned int)(v23 + 1);
          }
        }
      }
      else
      {
LABEL_5:
        v8 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  else
  {
    KeyHandle = 0LL;
  }
LABEL_61:
  if ( v38 )
  {
    ZwClose(v38);
  }
LABEL_63:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v8 < 0 )
  {
    v28 = (_DWORD *)*a2;
    if ( *a2 )
    {
      if ( v28[1] )
      {
        v29 = 0;
        do
        {
          v30 = *(void **)&v28[8 * v29 + 4];
          if ( v30 )
          {
            ExFreePoolWithTag(v30, 0);
          }
          v28 = (_DWORD *)*a2;
          ++v29;
        }
        while ( v29 < *(_DWORD *)(*a2 + 4) );
      }
      ExFreePoolWithTag(v28, 0);
      *a2 = 0LL;
    }
    v31 = *(_DWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      if ( v31[1] )
      {
        v32 = 0LL;
        do
        {
          v33 = *(void **)&v31[6 * v32 + 6];
          if ( v33 )
          {
            ExFreePoolWithTag(v33, 0);
          }
          v31 = *(_DWORD **)a3;
          v32 = (unsigned int)(v32 + 1);
        }
        while ( (unsigned int)v32 < *(_DWORD *)(*(_QWORD *)a3 + 4LL) );
      }
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)a3 = 0LL;
    }
  }
  return (unsigned int)v8;
}
