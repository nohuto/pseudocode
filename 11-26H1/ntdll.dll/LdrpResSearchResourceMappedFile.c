/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpIsReparsePoint
 *     LdrpResCompareServiceChecksum
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpTraceLoadMUIDll
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 */

int __fastcall LdrpResSearchResourceMappedFile(
        PVOID BaseOfImage,
        SIZE_T a2,
        ULONG a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6,
        __int64 *a7,
        void *a8,
        __int64 a9)
{
  bool v12; // di
  _DWORD *SharedData; // rcx
  _BYTE *v14; // rcx
  unsigned __int16 v15; // si
  ULONG v16; // ebx
  int v17; // r15d
  bool v18; // di
  SIZE_T v19; // rsi
  int result; // eax
  bool v21; // si
  int MessageInAlternateModule; // r15d
  __int64 v23; // r13
  ULONG v24; // ecx
  LANGID *v25; // r11
  int v26; // r10d
  __int64 *v27; // rax
  PIMAGE_NT_HEADERS v28; // rdx
  PIMAGE_RESOURCE_DIRECTORY v29; // r9
  SIZE_T v30; // r8
  PVOID v31; // rcx
  NTSTATUS v32; // eax
  _DWORD *v33; // r12
  char v34; // r8
  _BYTE *v35; // rbx
  unsigned __int8 *v36; // rdi
  unsigned __int16 v37; // r8
  __int16 v38; // cx
  NTSTATUS RCConfig; // eax
  int v40; // edx
  NTSTATUS v41; // eax
  SIZE_T v42; // rdx
  int v43; // eax
  __int64 v44; // r13
  unsigned __int8 *v45; // rcx
  unsigned __int64 v46; // r8
  char v47; // [rsp+70h] [rbp-3D8h]
  char v48; // [rsp+71h] [rbp-3D7h]
  LANGID v49; // [rsp+74h] [rbp-3D4h] BYREF
  int v50; // [rsp+78h] [rbp-3D0h]
  SIZE_T v51; // [rsp+80h] [rbp-3C8h] BYREF
  bool v52; // [rsp+88h] [rbp-3C0h]
  PVOID BaseAddress; // [rsp+90h] [rbp-3B8h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp-3B0h]
  PVOID DllHandle; // [rsp+A0h] [rbp-3A8h]
  int v56; // [rsp+A8h] [rbp-3A0h]
  int v57; // [rsp+ACh] [rbp-39Ch]
  int v58; // [rsp+B0h] [rbp-398h]
  __int64 v59; // [rsp+B8h] [rbp-390h] BYREF
  unsigned __int64 *v60; // [rsp+C0h] [rbp-388h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C8h] [rbp-380h] BYREF
  PIMAGE_NT_HEADERS v62; // [rsp+D0h] [rbp-378h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D8h] [rbp-370h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v64; // [rsp+E0h] [rbp-368h] BYREF
  __int64 *v65; // [rsp+E8h] [rbp-360h]
  const wchar_t **v66; // [rsp+F0h] [rbp-358h]
  void *v67; // [rsp+F8h] [rbp-350h]
  _QWORD v68[2]; // [rsp+100h] [rbp-348h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+110h] [rbp-338h] BYREF
  _QWORD v70[2]; // [rsp+120h] [rbp-328h] BYREF
  __int64 v71; // [rsp+130h] [rbp-318h]
  unsigned __int16 v72[2]; // [rsp+140h] [rbp-308h] BYREF
  _WORD v73[262]; // [rsp+144h] [rbp-304h]
  _WORD Src[88]; // [rsp+350h] [rbp-F8h] BYREF

  v66 = (const wchar_t **)a4;
  Size = a2;
  DllHandle = BaseOfImage;
  v65 = a7;
  v60 = a6;
  v67 = a8;
  v71 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v64 = 0LL;
  OutHeaders = 0LL;
  v62 = 0LL;
  v72[1] = 0;
  memset_thunk_772440563353939046(v72, 0, 0x206uLL);
  v49 = 0;
  v51 = 0LL;
  v12 = 0;
  v59 = 0LL;
  LocaleName = 0LL;
  v68[0] = 4980810LL;
  v68[1] = L"LdrpResSearchResourceMappedFile Enter";
  v70[0] = 4849736LL;
  v70[1] = L"LdrpResSearchResourceMappedFile Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v14 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v45 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v45 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v68, *v45);
  }
  v15 = 0;
  v16 = (a3 & 0x80u) != 0 ? 0x80 : 0;
  v17 = a5;
  if ( a5 == 3 )
  {
    v15 = *(_WORD *)(a4 + 16);
    v12 = (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp(*(const wchar_t **)a4, L"MUI");
    v52 = v12;
  }
  v57 = a3 & 0x40;
  if ( (a3 & 0x10) == 0 && a5 >= 1 && a5 <= 3 )
  {
    if ( a5 == 3 )
    {
      v38 = *(_WORD *)(a4 + 16);
    }
    else
    {
      v38 = 0;
    }
    if ( (a3 & 0x1000000) != 0 )
    {
      a3 |= 0x10u;
    }
    else if ( ((*(_QWORD *)a4 - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v12
           || (~(_BYTE)a3 & 8) == 0
           || (v38 & 0xF3FF) != 0
           || v38 == 3072 )
    {
      RCConfig = LdrResGetRCConfig(BaseOfImage, Size, 0LL, a3, 1u);
      MessageInAlternateModule = RCConfig;
      if ( RCConfig >= 0 )
      {
        v16 |= LdrIsResItemExist(BaseOfImage);
        v17 = a5;
      }
      else
      {
        if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          goto LABEL_41;
        }
        v16 |= 0x80000u;
        v17 = a5;
      }
    }
    else
    {
      a3 |= 0x10u;
    }
  }
  if ( (v16 & 0x60000) == 0x60000 )
  {
    MessageInAlternateModule = -1073741686;
    goto LABEL_41;
  }
  v18 = 0;
  if ( (~v16 & 0x80000) != 0 && (~(_BYTE)a3 & 0x10) != 0 )
  {
    v18 = (~v16 & 0x20000) != 0;
  }
  v72[0] = 1;
  v73[0] = 0;
  if ( !v18 && v17 != 3 || (a3 & 0x10) != 0 && (a3 & 0x20) != 0 )
  {
    v19 = Size;
  }
  else
  {
    if ( (a3 & 4) != 0 )
    {
      v16 |= 4u;
    }
    v37 = v15;
    v19 = Size;
    result = LdrResFallbackLangList(BaseOfImage, Size, v37, v16, v72);
    if ( result < 0 && (a3 & 0x1000) != 0 )
    {
      return result;
    }
  }
  if ( (~v16 & 0x40000) != 0 || (a3 & 0x10) != 0 || (v16 & 0x80000) != 0 )
  {
    result = LdrpResGetResourceDirectory(BaseOfImage, v19, a3, &ResourceDirectory, &OutHeaders);
    if ( result < 0 )
    {
      return result;
    }
  }
  v47 = 0;
  v48 = 0;
  do
  {
    v21 = 0;
    if ( (v16 & 0x20000) == 0 )
    {
      v21 = v18;
    }
    MessageInAlternateModule = 0;
    v51 = 0LL;
    v49 = 0;
    v23 = 0LL;
    v24 = v16 | 0x1000;
    v50 = v16 | 0x1000;
    v56 = a3 & 0x1000;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v23 >= v72[0] )
          {
            goto LABEL_37;
          }
          if ( !v21 )
          {
            goto LABEL_20;
          }
          BaseAddress = 0LL;
          v51 = 0LL;
          v40 = *(_DWORD *)&v73[4 * v23 + 2];
          if ( v73[4 * v23] )
          {
            break;
          }
          if ( v40 == 2 )
          {
LABEL_50:
            v23 = (unsigned int)(v23 + 1);
          }
          else
          {
            MessageInAlternateModule = -1073741811;
            v23 = (unsigned int)(v23 + 1);
          }
        }
        if ( v40 != 10 )
        {
          break;
        }
        MessageInAlternateModule = -1073741811;
        v23 = (unsigned int)(v23 + 1);
      }
      v49 = v73[4 * v23];
      v41 = LdrLoadAlternateResourceModuleEx(DllHandle, v49, &BaseAddress, &v51, v24);
      MessageInAlternateModule = v41;
      if ( v41 >= 0 )
      {
        break;
      }
      if ( v41 != STATUS_OBJECT_PATH_NOT_FOUND && v41 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_49;
      }
      MessageInAlternateModule = -1073020927;
      v24 = v50;
      v23 = (unsigned int)(v23 + 1);
    }
    v34 = 1;
    v47 = 1;
    v42 = v51;
    if ( !v51 )
    {
      LdrpResGetMappingSize(BaseAddress, &v51, 0x200u, 1u);
      MessageInAlternateModule = v43;
      v42 = v51;
      v34 = 1;
    }
    if ( v56 && MessageInAlternateModule < 0 )
    {
      goto LABEL_53;
    }
    MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v42, a3, &v64, &v62);
    if ( MessageInAlternateModule < 0 )
    {
      goto LABEL_49;
    }
LABEL_20:
    v59 = 0LL;
    v25 = &v49;
    if ( v21 )
    {
      v25 = 0LL;
    }
    v26 = a3;
    if ( v21 )
    {
      v26 = a3 | 0x20;
    }
    v27 = &v59;
    if ( v65 )
    {
      v27 = v65;
    }
    v28 = OutHeaders;
    if ( v21 )
    {
      v28 = v62;
    }
    v29 = ResourceDirectory;
    if ( v21 )
    {
      v29 = v64;
    }
    v30 = Size;
    if ( v21 )
    {
      v30 = v51;
    }
    v31 = DllHandle;
    if ( v21 )
    {
      v31 = BaseAddress;
    }
    v32 = LdrpResSearchResourceInsideDirectory(
            (__int64)v31,
            0LL,
            v30,
            (ULONGLONG)v29,
            (__int64)v28,
            0LL,
            v66,
            a5,
            v72,
            v60,
            v27,
            v26,
            v25);
    MessageInAlternateModule = v32;
    if ( v57 && (~v16 & 0x40000) != 0 && v32 >= 0 && v60 && v21 )
    {
      v46 = v65 ? *v65 : v59;
      MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                   (unsigned __int64)BaseAddress,
                                   (unsigned int *)*v60,
                                   v46,
                                   *((_DWORD *)v66 + 6),
                                   1);
      if ( MessageInAlternateModule < 0 )
      {
        *v60 = 0LL;
        if ( MessageInAlternateModule == -1073741701 )
        {
          break;
        }
      }
    }
    if ( MessageInAlternateModule < 0 )
    {
      if ( !v21 || LdrpResCompareServiceChecksum(DllHandle, Size, BaseAddress, v51) )
      {
        goto LABEL_37;
      }
LABEL_49:
      v24 = v50;
      goto LABEL_50;
    }
    v33 = (_DWORD *)v71;
    if ( !v71 )
    {
LABEL_37:
      v34 = v47;
      goto LABEL_38;
    }
    if ( v49 )
    {
      LocaleName.Buffer = Src;
      LocaleName.MaximumLength = 172;
      MessageInAlternateModule = RtlLcidToLocaleName(v49, &LocaleName, 2u, 0);
      if ( MessageInAlternateModule < 0 )
      {
        break;
      }
      v44 = LocaleName.Length >> 1;
    }
    else
    {
      Src[0] = 0;
      v44 = 0LL;
    }
    if ( (unsigned int)v44 >= *v33 || !v67 )
    {
      *v33 = v44 + 1;
      MessageInAlternateModule = -1073741789;
      v58 = -1073741789;
      v35 = (_BYTE *)(&SharedUserData + 901);
      v36 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_42;
    }
    memmove(v67, Src, 2 * v44);
    *v33 = v44 + 1;
    *((_WORD *)v67 + v44) = 0;
    v34 = v47;
LABEL_38:
    if ( MessageInAlternateModule >= 0 )
    {
LABEL_39:
      v18 = v21;
      continue;
    }
LABEL_53:
    if ( !v21 )
    {
      goto LABEL_39;
    }
    if ( !v48 && !v34 && (int)LdrpIsReparsePoint((__int64)DllHandle) >= 0 )
    {
      v16 |= 0x400000u;
      v48 = 1;
      goto LABEL_39;
    }
    if ( (v16 & 0x40000) == 0 )
    {
      v16 |= 0x20000u;
      goto LABEL_39;
    }
    v18 = 0;
  }
  while ( MessageInAlternateModule < 0 && v18 );
LABEL_41:
  v35 = (_BYTE *)(&SharedUserData + 901);
  v36 = (_BYTE *)(&SharedUserData + 900);
LABEL_42:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v35 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v35 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v36 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v70, *v36);
  }
  return MessageInAlternateModule;
}
