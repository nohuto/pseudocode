/*
 * XREFs of HalpMcEnumerateAndSetPatchConfig
 * Callers:
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcPatchConfiguration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMcEnumerateAndSetPatchConfig
 *     memset_0
 *     MmGetSystemRoutineAddress
 *     PrExtControlOperations
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     wcstoul
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall HalpMcEnumerateAndSetPatchConfig(void *a1, __int64 a2, int a3)
{
  HANDLE v4; // rbx
  int v5; // ebx
  _DWORD *Pool2; // r14
  int v7; // edi
  NTSTATUS Key; // eax
  PVOID v9; // rsi
  unsigned int v10; // eax
  wchar_t *v11; // rdi
  ULONG v12; // r13d
  unsigned int i; // r15d
  wchar_t *v14; // rax
  NTSTATUS v15; // eax
  size_t v16; // rbx
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // eax
  HANDLE v20; // rbx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  HANDLE v26; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING SystemRoutineName; // [rsp+A0h] [rbp-60h] BYREF
  char v31[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+B8h] [rbp-48h]
  const wchar_t *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+120h] [rbp+20h] BYREF
  int v37; // [rsp+128h] [rbp+28h]

  v25 = a2;
  v26 = a1;
  v36 = 0LL;
  v37 = 0;
  v4 = a1;
  LODWORD(NumberOfBytes) = 0;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 || a3 != 1 )
  {
    Pool2 = 0LL;
    v7 = 0;
    while ( 1 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'claH');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
      if ( !Pool2 )
      {
        v5 = -1073741801;
        goto LABEL_46;
      }
      Key = ZwQueryKey(v4, KeyFullInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
      v5 = Key;
      if ( Key != STATUS_BUFFER_TOO_SMALL && Key != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( (unsigned int)++v7 >= 0xA )
      {
        break;
      }
      v4 = v26;
    }
    v9 = 0LL;
    if ( Key >= 0 )
    {
      v24 = Pool2[5];
      v10 = Pool2[6] + 2;
      Size = v10;
      v9 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'claH');
      if ( !v9 )
      {
LABEL_14:
        v5 = -1073741801;
        goto LABEL_43;
      }
      v11 = 0LL;
      LODWORD(NumberOfBytes) = 24;
      v12 = 0;
      while ( 2 )
      {
        if ( v12 >= v24 )
        {
          if ( !v11 )
          {
            goto LABEL_43;
          }
        }
        else
        {
          for ( i = 0; i < 0xA; ++i )
          {
            if ( v11 )
            {
              ExFreePoolWithTag(v11, 'claH');
            }
            v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
            v11 = v14;
            if ( !v14 )
            {
              goto LABEL_14;
            }
            v15 = ZwEnumerateKey(v26, v12, KeyBasicInformation, v14, NumberOfBytes, (PULONG)&NumberOfBytes);
            v5 = v15;
            if ( v15 != STATUS_BUFFER_TOO_SMALL && v15 != STATUS_BUFFER_OVERFLOW )
            {
              break;
            }
          }
          if ( v15 >= 0 )
          {
            v16 = Size;
            memset_0(v9, 0, Size);
            v5 = RtlStringCbCopyNW((NTSTRSAFE_PWSTR)v9, v16, v11 + 8, *((unsigned int *)v11 + 3));
            if ( v5 >= 0 )
            {
              if ( !a3 )
              {
                v36 = 0LL;
                v37 = 0;
                LODWORD(v36) = wcstoul((const wchar_t *)v9, 0LL, 16);
                goto LABEL_28;
              }
              if ( a3 == 1 )
              {
                v19 = wcstoul((const wchar_t *)v9, 0LL, 16);
                v17 = v25;
                *(_DWORD *)(v25 + 8) = v19;
              }
              else
              {
LABEL_28:
                v17 = v25;
              }
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v9);
              ObjectAttributes.RootDirectory = v26;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( KeyHandle )
              {
                ZwClose(v9);
                KeyHandle = 0LL;
              }
              v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
              if ( v5 >= 0 )
              {
                if ( !a3 )
                {
                  v18 = HalpMcEnumerateAndSetPatchConfig(KeyHandle, &v36, 1LL);
                  v5 = v18;
LABEL_34:
                  if ( v18 < 0 )
                  {
                    break;
                  }
                  goto LABEL_35;
                }
                memset_0(v31, 0, 0x70uLL);
                v20 = KeyHandle;
                v33 = L"Revision";
                v32 = 288;
                v34 = v17 + 4;
                v35 = 0x4000000;
                SystemRoutineName = 0LL;
                RtlInitUnicodeString(&SystemRoutineName, L"RtlQueryRegistryValuesEx");
                MmGetSystemRoutineAddress(&SystemRoutineName);
                v5 = guard_dispatch_icall_no_overrides(0x40000000LL, v20, v31, 0LL, 0LL);
                if ( v5 >= 0 )
                {
                  v18 = PrExtControlOperations(1, v17, 12LL);
                  v5 = v18;
                  if ( v18 != -1073741275 )
                  {
                    goto LABEL_34;
                  }
                  v5 = 0;
LABEL_35:
                  ++v12;
                  continue;
                }
              }
            }
          }
        }
        break;
      }
      ExFreePoolWithTag(v11, 'claH');
    }
LABEL_43:
    ExFreePoolWithTag(Pool2, 'claH');
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'claH');
    }
LABEL_46:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}
