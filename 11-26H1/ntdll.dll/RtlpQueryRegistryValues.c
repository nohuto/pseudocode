/*
 * XREFs of RtlpQueryRegistryValues
 * Callers:
 *     RtlCheckPortableOperatingSystem
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpFindRegTziForCurrentYear
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlQueryRegistryValues
 *     RtlQueryRegistryValuesEx
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlpCallQueryRegistryRoutine
 *     RtlpGetRegistryHandle
 *     wcslen
 *     ZwAllocateVirtualMemory
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall RtlpQueryRegistryValues(
        int a1,
        const WCHAR *a2,
        PRTL_QUERY_REGISTRY_TABLE a3,
        __int64 a4,
        PVOID Environment,
        char a6)
{
  signed int v6; // r14d
  __int64 v7; // r15
  __int64 result; // rax
  int v12; // r12d
  size_t v13; // rax
  NTSTATUS v14; // edi
  char *v15; // rsi
  HANDLE v16; // rdx
  HANDLE v17; // r10
  ULONG v18; // r13d
  ULONG Flags; // eax
  ULONG v20; // eax
  wchar_t *Name; // rcx
  int v22; // r15d
  NTSTATUS v23; // eax
  size_t v24; // rax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  size_t v27; // rax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  ULONG ResultLength; // [rsp+40h] [rbp-99h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-91h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-81h] BYREF
  __int128 v34; // [rsp+60h] [rbp-79h] BYREF
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-69h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp-59h] BYREF
  PVOID v37; // [rsp+88h] [rbp-51h] BYREF
  PVOID v38; // [rsp+90h] [rbp-49h] BYREF
  PVOID v39; // [rsp+98h] [rbp-41h] BYREF
  PVOID v40; // [rsp+A0h] [rbp-39h] BYREF
  ULONG_PTR v41; // [rsp+A8h] [rbp-31h] BYREF
  ULONG_PTR v42; // [rsp+B0h] [rbp-29h] BYREF
  PVOID v43; // [rsp+B8h] [rbp-21h] BYREF
  ULONG_PTR v44; // [rsp+C0h] [rbp-19h] BYREF
  PVOID v45; // [rsp+C8h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-9h] BYREF

  v6 = 0;
  v7 = a4;
  KeyHandle = 0LL;
  Handle = 0LL;
  RegionSize = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  v34 = 0LL;
  ValueName = 0LL;
  result = RtlpGetRegistryHandle(a1, a2, 0, &KeyHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  *(_QWORD *)&v34 = 0LL;
  v12 = a1 & 0x40000000;
  if ( v12 )
  {
    *((_QWORD *)&v34 + 1) = 0LL;
  }
  else
  {
    *((_QWORD *)&v34 + 1) = a2;
    if ( a2 )
    {
      v13 = 2 * wcslen(a2);
      if ( v13 >= 0xFFFE )
      {
        LOWORD(v13) = -4;
      }
      LOWORD(v34) = v13;
      WORD1(v34) = v13 + 2;
    }
  }
  RegionSize = 4096LL;
  BaseAddress = 0LL;
  v14 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v14 >= 0 )
  {
    v15 = (char *)BaseAddress;
  }
  else
  {
    v15 = 0LL;
    BaseAddress = 0LL;
  }
  if ( !v15 )
  {
    if ( !v12 )
    {
      NtClose(KeyHandle);
    }
    return (unsigned int)v14;
  }
  *((_DWORD *)v15 + 2) = 0;
  v16 = KeyHandle;
  v17 = KeyHandle;
  v18 = RegionSize - 2;
  Handle = KeyHandle;
LABEL_12:
  while ( 2 )
  {
    if ( !a3->QueryRoutine && (a3->Flags & 0x21) == 0 )
    {
      goto LABEL_42;
    }
    Flags = a3->Flags;
    if ( (Flags & 0x20) != 0 && (!a3->Name || (Flags & 1) != 0 || a3->QueryRoutine) )
    {
LABEL_68:
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_42;
    }
    if ( (Flags & 3) != 0 && v17 != v16 )
    {
      NtClose(v17);
      v16 = KeyHandle;
      v17 = KeyHandle;
      Handle = KeyHandle;
    }
    v20 = a3->Flags;
    Name = a3->Name;
    if ( (v20 & 1) != 0 )
    {
      if ( !Name )
      {
        goto LABEL_68;
      }
      *(_QWORD *)&v34 = 0LL;
      *((_QWORD *)&v34 + 1) = Name;
      v27 = 2 * wcslen(Name);
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      if ( v27 >= 0xFFFE )
      {
        LOWORD(v27) = -4;
      }
      LOWORD(v34) = v27;
      WORD1(v34) = v27 + 2;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v34;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = NtOpenKey(&Handle, 0x2000000u, &ObjectAttributes);
      if ( v14 < 0 )
      {
        goto LABEL_38;
      }
      if ( !a3->QueryRoutine )
      {
LABEL_39:
        v16 = KeyHandle;
        ++a3;
        v17 = Handle;
        v6 = 0;
        continue;
      }
      v17 = Handle;
      goto LABEL_18;
    }
    break;
  }
  if ( Name )
  {
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = Name;
    v24 = 2 * wcslen(Name);
    if ( v24 >= 0xFFFE )
    {
      LOWORD(v24) = -4;
    }
    ValueName.Length = v24;
    ValueName.MaximumLength = v24 + 2;
    while ( 1 )
    {
      if ( v6 > 4 )
      {
        DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1459);
        goto LABEL_41;
      }
      ++v6;
      v25 = NtQueryValueKey(Handle, &ValueName, KeyValueFullInformation, v15, v18, &ResultLength);
      v14 = v25;
      if ( v25 == STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v25 < 0 )
      {
        if ( v25 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          *((_DWORD *)v15 + 1) = 0;
          *((_DWORD *)v15 + 3) = 0;
          ResultLength = v18;
          v28 = RtlpCallQueryRegistryRoutine(Handle, (__int64)a3, (wchar_t *)v15, &ResultLength, v7, Environment, a6);
          v14 = v28;
LABEL_73:
          if ( v28 != STATUS_BUFFER_TOO_SMALL )
          {
            goto LABEL_38;
          }
          v43 = v15;
          RegionSize = ResultLength + 10LL;
          v42 = RegionSize;
          v37 = 0LL;
          if ( v15 )
          {
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v43, &v42, 0x8000u);
          }
          v14 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v37, 0LL, &RegionSize, 0x1000u, 4u);
          if ( v14 >= 0 )
          {
            v15 = (char *)v37;
          }
          else
          {
            v15 = 0LL;
            v37 = 0LL;
          }
          goto LABEL_78;
        }
LABEL_101:
        v28 = v14;
        goto LABEL_73;
      }
      if ( *((_DWORD *)v15 + 1) == 7 )
      {
        *(_WORD *)&v15[ResultLength] = 0;
        *((_DWORD *)v15 + 3) += 2;
      }
      ResultLength = v18;
      v26 = RtlpCallQueryRegistryRoutine(Handle, (__int64)a3, (wchar_t *)v15, &ResultLength, v7, Environment, a6);
      v14 = v26;
      if ( v26 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v26 < 0 )
        {
          goto LABEL_41;
        }
        if ( (a3->Flags & 0x40) == 0 )
        {
          goto LABEL_39;
        }
        ZwDeleteValueKey(Handle, &ValueName);
        v16 = KeyHandle;
        ++a3;
        v17 = Handle;
        v6 = 0;
        goto LABEL_12;
      }
      v45 = v15;
      RegionSize = ResultLength + 10LL;
      v44 = RegionSize;
      v38 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v45, &v44, 0x8000u);
      v14 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v38, 0LL, &RegionSize, 0x1000u, 4u);
      if ( v14 >= 0 )
      {
        v15 = (char *)v38;
      }
      else
      {
        v15 = 0LL;
        v38 = 0LL;
      }
LABEL_78:
      if ( !v15 )
      {
        goto LABEL_41;
      }
      *((_DWORD *)v15 + 2) = 0;
      v18 = RegionSize - 2;
    }
    v14 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_101;
  }
  if ( (v20 & 8) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, PVOID))a3->QueryRoutine)(
            0LL,
            0LL,
            0LL,
            0LL,
            v7,
            a3->EntryContext);
    goto LABEL_38;
  }
LABEL_18:
  v22 = 0;
  while ( 1 )
  {
    v23 = ZwEnumerateValueKey(v17, v6, KeyValueFullInformation, v15, v18, &ResultLength);
    v14 = v23;
    if ( v23 == STATUS_BUFFER_OVERFLOW )
    {
      v14 = STATUS_BUFFER_TOO_SMALL;
LABEL_103:
      v29 = v14;
      goto LABEL_85;
    }
    if ( v23 == STATUS_NO_MORE_ENTRIES )
    {
      break;
    }
    if ( v23 < 0 )
    {
      goto LABEL_103;
    }
    ResultLength = v18;
    v29 = RtlpCallQueryRegistryRoutine(Handle, (__int64)a3, (wchar_t *)v15, &ResultLength, a4, Environment, a6);
    v14 = v29;
LABEL_85:
    if ( v29 == STATUS_BUFFER_TOO_SMALL )
    {
      v41 = (ULONG_PTR)v15;
      RegionSize = ResultLength + 10LL;
      v40 = (PVOID)RegionSize;
      v39 = 0LL;
      if ( v15 )
      {
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&v41, (PSIZE_T)&v40, 0x8000u);
      }
      v14 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v39, 0LL, &RegionSize, 0x1000u, 4u);
      if ( v14 >= 0 )
      {
        v15 = (char *)v39;
      }
      else
      {
        v15 = 0LL;
        v39 = 0LL;
      }
      if ( !v15 )
      {
        goto LABEL_37;
      }
      *((_DWORD *)v15 + 2) = 0;
      v18 = RegionSize - 2;
      if ( v22 > 4 )
      {
        DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1646);
        goto LABEL_37;
      }
      v17 = Handle;
      ++v22;
    }
    else
    {
      if ( v29 < 0 )
      {
        goto LABEL_37;
      }
      v22 = 0;
      if ( (a3->Flags & 0x40) != 0 )
      {
        ValueName.Buffer = (wchar_t *)(v15 + 20);
        ValueName.Length = *((_WORD *)v15 + 8);
        ValueName.MaximumLength = *((_WORD *)v15 + 8);
        if ( ZwDeleteValueKey(Handle, &ValueName) >= 0 )
        {
          --v6;
        }
      }
      v17 = Handle;
      ++v6;
    }
  }
  if ( v6 || (a3->Flags & 4) == 0 )
  {
    v14 = 0;
  }
  else
  {
    v14 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
LABEL_37:
  v7 = a4;
LABEL_38:
  if ( v14 >= 0 )
  {
    goto LABEL_39;
  }
LABEL_41:
  v17 = Handle;
  v16 = KeyHandle;
LABEL_42:
  if ( v16 && !v12 )
  {
    NtClose(v16);
    v16 = KeyHandle;
    v17 = Handle;
  }
  if ( v17 && v17 != v16 )
  {
    NtClose(v17);
  }
  v41 = RegionSize;
  v40 = v15;
  if ( v15 )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v40, &v41, 0x8000u);
  }
  return (unsigned int)v14;
}
