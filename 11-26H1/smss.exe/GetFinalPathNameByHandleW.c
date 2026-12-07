/*
 * XREFs of GetFinalPathNameByHandleW
 * Callers:
 *     BasepGetFileRedirectionStatus
 *     SmpPathCanBeTrustedIsNotARedirection
 * Callees:
 *     BasepGetFileNameInformation
 *     BasepGetObjectNTName
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 *     GetLongPathNameW
 *     memmove_0
 *     StringCchCatW
 *     StringCchCopyW
 */

DWORD GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  unsigned int v5; // r13d
  wchar_t *v6; // rsi
  wchar_t *v7; // r15
  ULONG v8; // ecx
  DWORD v9; // r8d
  int v10; // edi
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  int FileNameInformation; // eax
  wchar_t *v14; // r14
  size_t v16; // rbx
  ULONG v17; // ecx
  size_t v18; // rbx
  int v19; // ebx
  wchar_t *v20; // rdi
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  int v24; // ebx
  SIZE_T v25; // rbx
  wchar_t *Heap; // rax
  wchar_t *v27; // r12
  const wchar_t *v28; // r8
  size_t v29; // r11
  DWORD LongPathNameW; // ebx
  int v31; // ebx
  int v32; // eax
  const wchar_t *v33; // rcx
  __int64 v34; // rbx
  size_t v35; // rax
  int v36; // eax
  size_t v37; // r11
  STRSAFE_LPCWSTR pszSrc; // [rsp+20h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-20h] BYREF
  wchar_t *Str[3]; // [rsp+30h] [rbp-18h] BYREF
  int v41; // [rsp+90h] [rbp+48h]
  unsigned int v42; // [rsp+90h] [rbp+48h]
  char v45; // [rsp+A8h] [rbp+60h]

  v45 = dwFlags;
  pszSrc = 0LL;
  v5 = 0;
  Str[0] = 0LL;
  v6 = 0LL;
  BaseAddress = 0LL;
  v7 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v8 = 6;
LABEL_3:
    RtlSetLastWin32Error(v8);
    return v5;
  }
  v9 = dwFlags & 1;
  v10 = 0;
  if ( (dwFlags & 2) != 0 )
  {
    v9 = 2;
  }
  v11 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
  {
    v11 = dwFlags & 1;
  }
  if ( (dwFlags & 4) == 0 )
  {
    v10 = v9;
  }
  v12 = v11 + 1;
  if ( (dwFlags & 4) == 0 )
  {
    v12 = v11;
  }
  if ( v12 > 1u )
  {
    v8 = 87;
    goto LABEL_3;
  }
  if ( !v12 )
  {
    v10 = 3;
  }
  v41 = v10;
  if ( !(unsigned int)BasepGetObjectNTName(hFile, (const void ***)&BaseAddress) )
  {
    goto LABEL_20;
  }
  FileNameInformation = BasepGetFileNameInformation(hFile, FileNameInformation, Str);
  v7 = Str[0];
  if ( !FileNameInformation )
  {
    goto LABEL_20;
  }
  if ( *Str[0] == 92 )
  {
    v14 = (wchar_t *)BaseAddress;
    v16 = wcslen((const wchar_t *)BaseAddress);
    if ( wcslen(v7) >= v16 )
    {
      v17 = 161;
LABEL_30:
      RtlSetLastWin32Error(v17);
      goto LABEL_21;
    }
    v18 = wcslen(v14);
    v14[v18 - wcslen(v7)] = 0;
    if ( v10 != 1 )
    {
      if ( v10 == 2 )
      {
        v19 = 0;
        v6 = v14;
        v14 = 0LL;
      }
      else
      {
        if ( v10 == 3 )
        {
          v19 = 0;
          if ( (unsigned int)BasepGetVolumeDosLetterNameFromNTName(v14, (WCHAR **)&pszSrc) )
          {
LABEL_35:
            v6 = (wchar_t *)pszSrc;
            goto LABEL_42;
          }
LABEL_40:
          v6 = (wchar_t *)pszSrc;
          goto LABEL_21;
        }
        v19 = 0;
      }
LABEL_42:
      if ( (v45 & 8) == 0 )
      {
        Str[0] = 0LL;
        BaseAddress = 0LL;
        v20 = 0LL;
        if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation, Str) )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
          v7 = Str[0];
        }
        else
        {
          if ( LODWORD(KeGetPcr()->Unused1[0]) != 87
            && LODWORD(KeGetPcr()->Unused1[0]) != 124
            && LODWORD(KeGetPcr()->Unused1[0]) != 50 )
          {
            goto LABEL_21;
          }
          if ( (v41 & 0xFFFFFFFD) != 0 )
          {
            goto LABEL_58;
          }
          v21 = v6;
          if ( v14 )
          {
            v21 = v14;
          }
          if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v21, (WCHAR **)&BaseAddress)
            && LODWORD(KeGetPcr()->Unused1[0]) == 8 )
          {
            goto LABEL_21;
          }
          v20 = (wchar_t *)BaseAddress;
          if ( BaseAddress )
          {
            goto LABEL_57;
          }
          v22 = v6;
          if ( v14 )
          {
            v22 = v14;
          }
          if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v22, &BaseAddress) )
          {
            goto LABEL_21;
          }
          v20 = (wchar_t *)BaseAddress;
          if ( BaseAddress )
          {
LABEL_57:
            v23 = v20;
          }
          else
          {
LABEL_58:
            v23 = v6;
          }
          v24 = wcslen(v23);
          v25 = 2 * (v24 + cchFilePath + (unsigned int)wcslen(v7)) + 2;
          Heap = (wchar_t *)RtlAllocateHeap(
                              *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                              KernelBaseGlobalData,
                              v25);
          v27 = Heap;
          if ( !Heap )
          {
            if ( v20 )
            {
              RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v20);
            }
LABEL_62:
            v17 = 8;
            goto LABEL_30;
          }
          v28 = v6;
          if ( v20 )
          {
            v28 = v20;
          }
          StringCchCopyW(Heap, (unsigned __int64)(unsigned int)v25 >> 1, v28);
          StringCchCatW(v27, v29, v7);
          v42 = (unsigned int)v25 >> 1;
          LongPathNameW = GetLongPathNameW(v27, v27, (unsigned int)v25 >> 1);
          if ( !LongPathNameW )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v27);
            if ( v20 )
            {
              RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v20);
            }
            goto LABEL_21;
          }
          if ( LongPathNameW >= v42 )
          {
            if ( v20 )
            {
              v31 = LongPathNameW - wcslen(v20);
              if ( v6 )
              {
                v32 = wcslen(v6);
              }
              else
              {
                v32 = 0;
              }
              LongPathNameW = v32 + v31;
              RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v20);
            }
            v5 = LongPathNameW + 1;
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v27);
            v17 = 0;
            goto LABEL_30;
          }
          v33 = v20;
          if ( !v20 )
          {
            v33 = v6;
          }
          v34 = (unsigned int)wcslen(v33);
          v35 = wcslen(v27);
          memmove_0(v27, &v27[v34], 2 * (v35 - v34) + 2);
          v19 = 0;
          if ( v20 )
          {
            RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v20);
          }
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
          v7 = v27;
        }
      }
      if ( v6 )
      {
        v19 = wcslen(v6);
      }
      v36 = wcslen(v7);
      v37 = cchFilePath;
      v5 = v36 + v19 + 1;
      if ( v5 <= cchFilePath )
      {
        v5 = v36 + v19;
        *lpszFilePath = 0;
        if ( v6 )
        {
          StringCchCopyW(lpszFilePath, cchFilePath, v6);
        }
        StringCchCatW(lpszFilePath, v37, v7);
        goto LABEL_21;
      }
      goto LABEL_62;
    }
    v19 = 0;
    if ( (unsigned int)BasepGetVolumeGUIDFromNTName(v14, &pszSrc) )
    {
      goto LABEL_35;
    }
    if ( LODWORD(KeGetPcr()->Unused1[0]) == 1 )
    {
      RtlSetLastWin32Error(3u);
    }
    goto LABEL_40;
  }
  RtlSetLastWin32Error(5u);
LABEL_20:
  v14 = (wchar_t *)BaseAddress;
LABEL_21:
  if ( v14 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v14);
  }
  if ( v7 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
  }
  if ( v6 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6);
  }
  return v5;
}
