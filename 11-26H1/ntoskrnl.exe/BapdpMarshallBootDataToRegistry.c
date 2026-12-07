/*
 * XREFs of BapdpMarshallBootDataToRegistry
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlIntegerToUnicodeString
 *     RtlStringFromGUIDEx
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

void BapdpMarshallBootDataToRegistry()
{
  __int64 *v0; // rbx
  __int64 *v1; // rcx
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rax
  _QWORD *Pool2; // rsi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int i; // ebx
  UNICODE_STRING *v11; // rcx
  UNICODE_STRING v12; // xmm0
  ULONG v13; // r15d
  unsigned int v14; // r14d
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rax
  ULONG v17; // ecx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING GuidString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING String; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  char v26; // [rsp+C0h] [rbp-40h] BYREF

  v0 = (__int64 *)qword_140E62698;
  Handle = (HANDLE)0x43F585FA729AF26ELL;
  v1 = (__int64 *)qword_140E62698;
  v2 = 0;
  v19 = 0x55C1EB7445F20CB8LL;
  KeyHandle = 0LL;
  v21 = 0LL;
  if ( qword_140E62698 )
  {
    do
    {
      if ( v1 == &qword_140E62698 )
      {
        break;
      }
      v3 = v1[2];
      v1 = (__int64 *)*v1;
      if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 1) <= 1 )
      {
        v4 = *(_QWORD *)(v3 + 16) - (_QWORD)Handle;
        if ( !v4 )
        {
          v4 = *(_QWORD *)(v3 + 24) - v19;
        }
        if ( !v4 )
        {
          ++v2;
        }
      }
    }
    while ( v1 );
    if ( v2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v2, 'dPaB');
      if ( Pool2 )
      {
        v6 = 0;
        while ( v0 != &qword_140E62698 )
        {
          v7 = v0[2];
          v0 = (__int64 *)*v0;
          if ( (unsigned int)(*(_DWORD *)(v7 + 32) - 1) <= 1 )
          {
            v8 = *(_QWORD *)(v7 + 16) - (_QWORD)Handle;
            if ( !v8 )
            {
              v8 = *(_QWORD *)(v7 + 24) - v19;
            }
            if ( !v8 )
            {
              v9 = v6++;
              Pool2[v9] = v7;
            }
          }
        }
        DestinationString = 0LL;
        memset(&ObjectAttributes, 0, 44);
        RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
        {
          KeyHandle = 0LL;
LABEL_38:
          if ( v21 )
          {
            ZwClose(v21);
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'dPaB');
          }
          return;
        }
        DestinationString = 0LL;
        memset(&ObjectAttributes, 0, 44);
        RtlInitUnicodeString(&DestinationString, L"BootApplicationPersistentData");
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwCreateKey(&v21, 0x6001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
        {
          for ( i = 0; i < v2; ++i )
          {
            Handle = 0LL;
            v11 = (UNICODE_STRING *)Pool2[i];
            if ( v11 )
            {
              v12 = *v11;
              *(_QWORD *)&GuidString.Length = 5111808LL;
              DestinationString = v12;
              GuidString.Buffer = (wchar_t *)&v26;
              memset(&ObjectAttributes, 0, 44);
              if ( RtlStringFromGUIDEx((PGUID)&DestinationString, &GuidString, 0) >= 0 )
              {
                ObjectAttributes.RootDirectory = v21;
                ObjectAttributes.ObjectName = &GuidString;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwCreateKey(&Handle, 0x6001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
                {
                  v13 = 0;
                  v14 = i;
                  do
                  {
                    *(_QWORD *)&String.Length = 1572864LL;
                    String.Buffer = (wchar_t *)&ObjectAttributes;
                    v15 = (_QWORD *)Pool2[v14];
                    if ( v15 )
                    {
                      v16 = *v15 - *(_QWORD *)&DestinationString.Length;
                      if ( *v15 == *(_QWORD *)&DestinationString.Length )
                      {
                        v16 = v15[1] - (unsigned __int64)DestinationString.Buffer;
                      }
                      if ( !v16 )
                      {
                        v17 = v13++;
                        if ( RtlIntegerToUnicodeString(v17, 0xAu, &String) >= 0 )
                        {
                          ZwSetValueKey(
                            Handle,
                            &String,
                            0,
                            3u,
                            (PVOID)(Pool2[v14] + *(unsigned int *)(Pool2[v14] + 40LL)),
                            *(_DWORD *)(Pool2[v14] + 36LL));
                          Pool2[v14] = 0LL;
                        }
                      }
                    }
                    ++v14;
                  }
                  while ( v14 < v2 );
                  ZwClose(Handle);
                }
              }
            }
          }
        }
        else
        {
          v21 = 0LL;
        }
      }
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
      goto LABEL_38;
    }
  }
}
