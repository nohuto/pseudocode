/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     RtlLoadString
 * Callees:
 *     __security_check_cookie
 *     LdrAddLoadAsDataTable
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 *     LdrpResValdiateMappedAddress
 *     LdrpResValidateFileHandle
 *     LdrpResValidateFilePath
 *     LdrpTraceLoadMUIDll
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlFreeAnsiString
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 *     wcslen
 */

NTSTATUS LdrResSearchResource(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG ResourcePathCount,
        ULONG Flags,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PWSTR CultureName,
        PULONG CultureNameLength)
{
  __int64 v9; // r14
  _BYTE *v12; // r13
  _BYTE *v13; // rcx
  unsigned __int8 *v14; // r15
  ULONG v15; // ecx
  int v16; // esi
  bool v17; // zf
  NTSTATUS v18; // ebx
  NTSTATUS result; // eax
  ULONG_PTR *v20; // rcx
  int v21; // r12d
  char *v22; // rbx
  void *v23; // r14
  int v24; // eax
  NTSTATUS v25; // eax
  size_t v26; // rax
  int v27; // eax
  unsigned __int8 *v28; // rcx
  PVOID v29; // rbx
  NTSTATUS v30; // eax
  PVOID v31; // r9
  const WCHAR *v32; // rdx
  ULONG_PTR Size; // [rsp+50h] [rbp-E8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-E0h]
  PVOID DllHandlea; // [rsp+60h] [rbp-D8h] BYREF
  int v36; // [rsp+68h] [rbp-D0h]
  DWORD Lcid; // [rsp+6Ch] [rbp-CCh] BYREF
  int v38; // [rsp+70h] [rbp-C8h]
  __int64 v39; // [rsp+78h] [rbp-C0h]
  __int64 v40; // [rsp+80h] [rbp-B8h]
  __int64 v41; // [rsp+88h] [rbp-B0h]
  _UNICODE_STRING LocaleName; // [rsp+90h] [rbp-A8h] BYREF
  int v43; // [rsp+A0h] [rbp-98h]
  __int64 v44; // [rsp+A8h] [rbp-90h]
  _QWORD v45[2]; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD v46[2]; // [rsp+C0h] [rbp-78h] BYREF
  const wchar_t *v47[2]; // [rsp+D0h] [rbp-68h] BYREF
  LCID lcid[2]; // [rsp+E0h] [rbp-58h]

  v9 = ResourcePathCount;
  BaseAddress = DllHandle;
  v44 = (__int64)ResourceBuffer;
  v39 = (__int64)ResourceLength;
  v41 = (__int64)CultureName;
  v40 = (__int64)CultureNameLength;
  DllHandlea = 0LL;
  Lcid = 0;
  v45[0] = 3538996LL;
  v45[1] = L"LdrResSearchResource Enter";
  v46[0] = 3407922LL;
  v46[1] = L"LdrResSearchResource Exit";
  v12 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v13 & 1) != 0 )
  {
    v14 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v28 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v28 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v45, *v28);
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DllHandle || !ResourcePath || v41 && !v40 )
  {
    goto LABEL_67;
  }
  v15 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v15 = Flags;
  }
  v16 = v15 | 0x1000;
  if ( (v15 & 0x2000) != 0 )
  {
    v16 = v15;
  }
  if ( (v16 & 0xFFF00000) != 0 )
  {
    goto LABEL_25;
  }
  if ( (unsigned int)v9 < 3 && (v16 & 2) == 0 || (unsigned int)v9 > 4 )
  {
    v18 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_26;
  }
  if ( (v16 & 0x41) != 0 )
  {
    if ( (_DWORD)v9 != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( (_DWORD)v9 != 4 )
  {
    goto LABEL_18;
  }
  if ( (v16 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_18:
  if ( (v16 & 0x100) != 0 )
  {
    v17 = (v16 & 0xE00) == 0;
    goto LABEL_20;
  }
  v27 = v16 & 0xC00;
  if ( (v16 & 0x200) != 0 )
  {
    v17 = v27 == 0;
LABEL_20:
    if ( v17 )
    {
      goto LABEL_21;
    }
LABEL_25:
    v18 = STATUS_INVALID_PARAMETER_4;
    goto LABEL_26;
  }
  if ( v27 == 3072 )
  {
    goto LABEL_25;
  }
LABEL_21:
  v43 = v16 & 0x8000;
  if ( (v16 & 0x8000) != 0 && (~(_WORD)v16 & 0x810) != 0 )
  {
    goto LABEL_25;
  }
  v38 = v16 & 0x1000;
  if ( (v16 & 0x1000) != 0 && (v16 & 0x2000) != 0 )
  {
    goto LABEL_25;
  }
  if ( (v16 & 0x18) == 0x18 )
  {
    goto LABEL_25;
  }
  Size = 0LL;
  if ( (v16 & 0x20000) != 0 )
  {
    if ( (v16 & 0x400) == 0 || (v20 = (ULONG_PTR *)v39) == 0LL || !*(_QWORD *)v39 )
    {
      v18 = STATUS_INVALID_PARAMETER;
      v36 = -1073741811;
      goto LABEL_26;
    }
    Size = *(_QWORD *)v39;
  }
  else
  {
    v20 = (ULONG_PTR *)v39;
  }
  if ( (v16 & 0x80000) != 0 )
  {
    if ( (v16 & 0x300) == 0 || !v20 || !*v20 )
    {
      v18 = STATUS_INVALID_PARAMETER;
      v36 = -1073741811;
      goto LABEL_26;
    }
    Size = *v20;
  }
  memmove(v47, ResourcePath, 8 * v9);
  v21 = 3;
  if ( (unsigned int)v9 <= 3 )
  {
    v21 = v9;
  }
  if ( v21 == 3 )
  {
    if ( *(_QWORD *)lcid >= 0x10000uLL )
    {
      if ( **(_WORD **)lcid )
      {
        v45[0] = 0LL;
        *(_QWORD *)&LocaleName.Length = 0LL;
        LocaleName.Buffer = *(wchar_t **)lcid;
        v26 = 2 * wcslen(*(const wchar_t **)lcid);
        v45[0] = v26;
        if ( v26 >= 0xFFFE )
        {
          LOWORD(v26) = -4;
          v45[0] = 65532LL;
        }
        LocaleName.Length = v26;
        LocaleName.MaximumLength = v26 + 2;
        if ( !RtlCultureNameToLCID(&LocaleName, &Lcid) )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        Lcid = 0;
      }
      *(_QWORD *)lcid = (unsigned __int16)Lcid;
    }
    else if ( *(_QWORD *)lcid )
    {
      if ( (lcid[0] & 0x3FF) == 0
        || *(_QWORD *)lcid == 127LL
        || (LocaleName = 0LL, RtlLcidToLocaleName(lcid[0], &LocaleName, 2u, 1u) < 0) )
      {
LABEL_67:
        v18 = STATUS_INVALID_PARAMETER;
        goto LABEL_26;
      }
      if ( LocaleName.Buffer )
      {
        RtlFreeAnsiString(&LocaleName);
      }
    }
  }
  if ( (v16 & 0x300) == 0 )
  {
    if ( (v16 & 0x400) == 0 && ((v16 & 0x800) == 0 || (~v16 & 0x8000) == 0) )
    {
      v23 = 0LL;
LABEL_118:
      v22 = (char *)BaseAddress;
LABEL_40:
      if ( v43 )
      {
        result = LdrpResValidateFileHandle(v22);
        if ( result < 0 )
        {
          return result;
        }
        v25 = LdrpResSearchResourceHandle(
                v22,
                v16,
                v47,
                v21,
                (unsigned __int64 *)v44,
                (_QWORD *)v39,
                (void *)v41,
                (_DWORD *)v40);
      }
      else
      {
        v18 = LdrpResSearchResourceMappedFile(
                v23,
                Size,
                v16,
                (__int64)v47,
                v21,
                (unsigned __int64 *)v44,
                (__int64 *)v39,
                (void *)v41,
                v40);
        if ( v18 != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          goto LABEL_26;
        }
        if ( ((unsigned __int64)(v47[0] - 8) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
        {
          goto LABEL_26;
        }
        DllHandlea = 0LL;
        if ( LdrLoadAlternateResourceModuleEx(v23, 0xF2EEu, &DllHandlea, 0LL, 0x1000000u) < 0 )
        {
          goto LABEL_26;
        }
        Size = 0LL;
        LdrpResGetMappingSize(DllHandlea, &Size, v16, 0);
        if ( v24 < 0 )
        {
          goto LABEL_26;
        }
        v25 = LdrpResSearchResourceMappedFile(
                DllHandlea,
                Size,
                v16 | 0x1000000,
                (__int64)v47,
                v21,
                (unsigned __int64 *)v44,
                (__int64 *)v39,
                (void *)v41,
                v40);
      }
      v18 = v25;
LABEL_26:
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v12 & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
        }
        LdrpTraceLoadMUIDll((unsigned __int16 *)v46, *v14);
      }
      return v18;
    }
    if ( (v16 & 0x400) != 0 )
    {
      if ( (v16 & 0x1000) != 0 )
      {
        v29 = BaseAddress;
        result = LdrpResValidateFilePath((PCWSTR)BaseAddress);
        goto LABEL_106;
      }
    }
    else if ( (v16 & 0x1000) != 0 )
    {
      v29 = BaseAddress;
      result = LdrpResValidateFileHandle((char *)BaseAddress);
LABEL_106:
      if ( result < 0 )
      {
        return result;
      }
      goto LABEL_110;
    }
    v29 = BaseAddress;
LABEL_110:
    v30 = LdrpResMapFile(v29, &DllHandlea, &Size, v16);
    v18 = v30;
    if ( v30 >= 0 )
    {
      v22 = (char *)BaseAddress;
      v23 = DllHandlea;
      if ( (v16 & 0x400) != 0 )
      {
        v31 = 0LL;
        v32 = (const WCHAR *)BaseAddress;
      }
      else
      {
        v31 = BaseAddress;
        v32 = 0LL;
      }
      result = LdrAddLoadAsDataTable(DllHandlea, v32, Size, v31, 0LL);
      if ( result < 0 )
      {
        return result;
      }
      goto LABEL_40;
    }
    if ( v30 != STATUS_ADDRESS_ALREADY_EXISTS )
    {
      goto LABEL_26;
    }
    v23 = DllHandlea;
    goto LABEL_118;
  }
  v22 = (char *)BaseAddress;
  v23 = BaseAddress;
  if ( (v16 & 0x200) == 0 )
  {
    goto LABEL_68;
  }
  if ( ((unsigned __int8)BaseAddress & 1) == 0 )
  {
    v23 = (void *)((unsigned __int64)BaseAddress | 1);
  }
  if ( !v38 || (result = LdrpResValdiateMappedAddress((__int64)BaseAddress), result >= 0) )
  {
LABEL_68:
    LdrpResGetMappingSize(v23, &Size, v16, 0);
    if ( result >= 0 || !v38 )
    {
      goto LABEL_40;
    }
  }
  return result;
}
