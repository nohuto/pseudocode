/*
 * XREFs of RtlpAssemblyStorageMapResolutionDefaultCallback
 * Callers:
 *     RtlpResolveAssemblyStorageMapEntry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtEnumerateKey
 *     NtOpenKey
 *     RtlDoesFileExists_UEx
 *     RtlGetNtSystemRoot
 *     RtlpGetAssemblyStorageMapRootLocation
 *     wcslen
 */

char __fastcall RtlpAssemblyStorageMapResolutionDefaultCallback(int a1, __int64 a2, _DWORD *a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned __int64 v7; // rax
  HANDLE v8; // r15
  ULONG v9; // r12d
  int v10; // r14d
  NTSTATUS v11; // eax
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v13; // r15
  size_t v14; // r14
  unsigned int v15; // ecx
  size_t v16; // r15
  wchar_t *Buffer; // rdx
  char *v18; // rbx
  const wchar_t *v19; // rcx
  __int64 Length; // [rsp+20h] [rbp-E0h]
  ULONG ResultLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE KeyInformation[12]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+8Ch] [rbp-74h]
  char v27; // [rsp+90h] [rbp-70h] BYREF

  v5 = a1 - 1;
  if ( !v5 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    *(_QWORD *)ResultLength = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180173CA0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = NtOpenKey((PHANDLE)ResultLength, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    v10 = v11;
    if ( v11 >= 0 || v11 == STATUS_OBJECT_NAME_NOT_FOUND || v11 == STATUS_TOO_LATE )
    {
      LOBYTE(v7) = ResultLength[0];
      *(_QWORD *)(a2 + 16) = *(_QWORD *)ResultLength;
      *(_QWORD *)(a2 + 48) = -1LL;
      return v7;
    }
    LOBYTE(v7) = DbgPrintEx(0x33u, 0, "SXS: Unable to open registry key %wZ Status = 0x%08lx\n", &unk_180173CA0, v11);
    *(_BYTE *)(a2 + 56) = 1;
    goto LABEL_15;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    LOBYTE(v7) = 2;
    if ( v6 == 2 && *(_QWORD *)a2 )
    {
      LOBYTE(v7) = NtClose(*(HANDLE *)a2);
    }
  }
  else
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( *(_QWORD *)(a2 + 8) != 1LL )
      {
        LOBYTE(v7) = -1;
        if ( *(_QWORD *)(a2 + 8) <= 0xFFFFFFFFuLL )
        {
          LOBYTE(v7) = (unsigned __int8)memset_thunk_772440563353939046(KeyInformation, 0, 0x220uLL);
          v8 = *(HANDLE *)a2;
          ResultLength[0] = 0;
          v23 = 0LL;
          if ( v8 )
          {
            v9 = *(_DWORD *)(a2 + 8) - 2;
            LODWORD(v7) = NtEnumerateKey(v8, v9, KeyBasicInformation, KeyInformation, 0x220u, ResultLength);
            v10 = v7;
            if ( (v7 & 0x80000000) == 0LL )
            {
              LOBYTE(v7) = v26;
              if ( v26 <= 0xFFFE )
              {
                LOWORD(v23) = v26;
                WORD1(v23) = v26;
                *((_QWORD *)&v23 + 1) = &v27;
                LODWORD(v7) = RtlpGetAssemblyStorageMapRootLocation(v8, (__int64)&v23, a2 + 24);
                v10 = v7;
                if ( (v7 & 0x80000000) == 0LL )
                {
                  return v7;
                }
                LODWORD(Length) = v7;
                LOBYTE(v7) = DbgPrintEx(
                               0x33u,
                               0,
                               "SXS: Attempt to get storage location from subkey %wZ failed; Status = 0x%08lx\n",
                               &v23,
                               Length);
                goto LABEL_41;
              }
              *(_BYTE *)(a2 + 16) = 1;
              goto LABEL_31;
            }
            if ( (_DWORD)v7 != -2147483622 )
            {
              LOBYTE(v7) = DbgPrintEx(
                             0x33u,
                             0,
                             "SXS: Unable to enumerate assembly storage subkey #%lu Status = 0x%08lx\n",
                             v9,
                             v7);
LABEL_41:
              *(_BYTE *)(a2 + 16) = 1;
LABEL_15:
              if ( a3 )
              {
                *a3 = v10;
              }
              return v7;
            }
          }
        }
        *(_BYTE *)(a2 + 17) = 1;
        return v7;
      }
      NtSystemRoot = RtlGetNtSystemRoot();
      v13 = NtSystemRoot;
      if ( NtSystemRoot )
      {
        v14 = 2 * wcslen(NtSystemRoot);
        if ( v14 >= 0xFFFE )
        {
          LOWORD(v14) = -4;
        }
      }
      else
      {
        LOWORD(v14) = 0;
      }
      v15 = *(unsigned __int16 *)(a2 + 26);
      LODWORD(v7) = (unsigned __int16)v14 + 16;
      *(_WORD *)(a2 + 24) = 0;
      if ( (unsigned int)v7 <= v15 )
      {
        memmove(*(void **)(a2 + 32), v13, (unsigned __int16)v14);
        v7 = *(_QWORD *)(a2 + 32);
        *(_OWORD *)(v7 + (unsigned __int16)v14) = *(_OWORD *)L"\\WinSxS\\";
        *(_WORD *)(a2 + 24) = v14 + 16;
        return v7;
      }
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_43;
    }
    v7 = (unsigned __int64)NtCurrentPeb();
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 8LL) & 0x8000) == 0 )
    {
      *(_WORD *)(a2 + 24) = 0;
      return v7;
    }
    v7 = (unsigned __int64)NtCurrentPeb();
    v16 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 32) + 96LL);
    if ( v16 + 16 > 0xFFFE )
    {
      *(_BYTE *)(a2 + 16) = 1;
LABEL_31:
      if ( a3 )
      {
        *a3 = -1073741562;
      }
      return v7;
    }
    v7 = *(unsigned __int16 *)(a2 + 26);
    if ( v16 + 16 > v7 )
    {
      *(_BYTE *)(a2 + 16) = 1;
LABEL_43:
      if ( a3 )
      {
        *a3 = -1073741789;
      }
      return v7;
    }
    Buffer = NtCurrentPeb()->ProcessParameters->ImagePathName.Buffer;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 1) == 0 )
    {
      Buffer = (wchar_t *)((char *)Buffer + (unsigned __int64)NtCurrentPeb()->ProcessParameters);
    }
    v18 = *(char **)(a2 + 32);
    memmove(v18, Buffer, v16);
    *(_OWORD *)&v18[v16] = xmmword_18017DA28;
    v19 = *(const wchar_t **)(a2 + 32);
    *(_WORD *)(a2 + 24) = v16 + 14;
    LOBYTE(v7) = RtlDoesFileExists_UEx(v19, 1);
    if ( !(_BYTE)v7 )
    {
      *(_WORD *)(a2 + 24) = 0;
    }
  }
  return v7;
}
