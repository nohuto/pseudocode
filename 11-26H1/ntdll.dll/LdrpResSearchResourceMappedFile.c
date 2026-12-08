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
  ULONG v26; // r10d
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
  __int64 v40; // r8
  int v41; // edx
  NTSTATUS v42; // eax
  SIZE_T v43; // rdx
  int v44; // eax
  __int64 v45; // r13
  unsigned __int8 *v46; // rcx
  unsigned __int64 v47; // r8
  char v48; // [rsp+70h] [rbp-3D8h]
  char v49; // [rsp+71h] [rbp-3D7h]
  LANGID v50; // [rsp+74h] [rbp-3D4h] BYREF
  int v51; // [rsp+78h] [rbp-3D0h]
  SIZE_T v52; // [rsp+80h] [rbp-3C8h] BYREF
  bool v53; // [rsp+88h] [rbp-3C0h]
  PVOID BaseAddress; // [rsp+90h] [rbp-3B8h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp-3B0h]
  PVOID DllHandle; // [rsp+A0h] [rbp-3A8h]
  ULONG v57; // [rsp+A8h] [rbp-3A0h]
  ULONG v58; // [rsp+ACh] [rbp-39Ch]
  int v59; // [rsp+B0h] [rbp-398h]
  __int64 v60; // [rsp+B8h] [rbp-390h] BYREF
  unsigned __int64 *v61; // [rsp+C0h] [rbp-388h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C8h] [rbp-380h] BYREF
  PIMAGE_NT_HEADERS v63; // [rsp+D0h] [rbp-378h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D8h] [rbp-370h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v65; // [rsp+E0h] [rbp-368h] BYREF
  __int64 *v66; // [rsp+E8h] [rbp-360h]
  const wchar_t **v67; // [rsp+F0h] [rbp-358h]
  void *v68; // [rsp+F8h] [rbp-350h]
  _QWORD v69[2]; // [rsp+100h] [rbp-348h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+110h] [rbp-338h] BYREF
  _QWORD v71[2]; // [rsp+120h] [rbp-328h] BYREF
  __int64 v72; // [rsp+130h] [rbp-318h]
  unsigned __int16 v73[2]; // [rsp+140h] [rbp-308h] BYREF
  _WORD v74[262]; // [rsp+144h] [rbp-304h]
  _WORD Src[88]; // [rsp+350h] [rbp-F8h] BYREF

  v67 = (const wchar_t **)a4;
  Size = a2;
  DllHandle = BaseOfImage;
  v66 = a7;
  v61 = a6;
  v68 = a8;
  v72 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v65 = 0LL;
  OutHeaders = 0LL;
  v63 = 0LL;
  v73[1] = 0;
  memset_thunk_772440563353939046(v73, 0, 0x206uLL);
  v50 = 0;
  v52 = 0LL;
  v12 = 0;
  v60 = 0LL;
  LocaleName = 0LL;
  v69[0] = 4980810LL;
  v69[1] = L"LdrpResSearchResourceMappedFile Enter";
  v71[0] = 4849736LL;
  v71[1] = L"LdrpResSearchResourceMappedFile Exit";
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
      v46 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v46 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v69, *v46);
  }
  v15 = 0;
  v16 = (a3 & 0x80u) != 0 ? 0x80 : 0;
  v17 = a5;
  if ( a5 == 3 )
  {
    v15 = *(_WORD *)(a4 + 16);
    v12 = (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp(*(const wchar_t **)a4, L"MUI");
    v53 = v12;
  }
  v58 = a3 & 0x40;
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
        v16 |= LdrIsResItemExist(BaseOfImage, (const wchar_t **)a4, v40, a3);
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
  v73[0] = 1;
  v74[0] = 0;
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
    result = LdrResFallbackLangList(BaseOfImage, Size, v37, v16, v73);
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
  v48 = 0;
  v49 = 0;
  do
  {
    v21 = 0;
    if ( (v16 & 0x20000) == 0 )
    {
      v21 = v18;
    }
    MessageInAlternateModule = 0;
    v52 = 0LL;
    v50 = 0;
    v23 = 0LL;
    v24 = v16 | 0x1000;
    v51 = v16 | 0x1000;
    v57 = a3 & 0x1000;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v23 >= v73[0] )
          {
            goto LABEL_37;
          }
          if ( !v21 )
          {
            goto LABEL_20;
          }
          BaseAddress = 0LL;
          v52 = 0LL;
          v41 = *(_DWORD *)&v74[4 * v23 + 2];
          if ( v74[4 * v23] )
          {
            break;
          }
          if ( v41 == 2 )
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
        if ( v41 != 10 )
        {
          break;
        }
        MessageInAlternateModule = -1073741811;
        v23 = (unsigned int)(v23 + 1);
      }
      v50 = v74[4 * v23];
      v42 = LdrLoadAlternateResourceModuleEx(DllHandle, v50, &BaseAddress, &v52, v24);
      MessageInAlternateModule = v42;
      if ( v42 >= 0 )
      {
        break;
      }
      if ( v42 != STATUS_OBJECT_PATH_NOT_FOUND && v42 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_49;
      }
      MessageInAlternateModule = -1073020927;
      v24 = v51;
      v23 = (unsigned int)(v23 + 1);
    }
    v34 = 1;
    v48 = 1;
    v43 = v52;
    if ( !v52 )
    {
      LdrpResGetMappingSize(BaseAddress, &v52, 0x200u, 1u);
      MessageInAlternateModule = v44;
      v43 = v52;
      v34 = 1;
    }
    if ( v57 && MessageInAlternateModule < 0 )
    {
      goto LABEL_53;
    }
    MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v43, a3, &v65, &v63);
    if ( MessageInAlternateModule < 0 )
    {
      goto LABEL_49;
    }
LABEL_20:
    v60 = 0LL;
    v25 = &v50;
    if ( v21 )
    {
      v25 = 0LL;
    }
    v26 = a3;
    if ( v21 )
    {
      v26 = a3 | 0x20;
    }
    v27 = &v60;
    if ( v66 )
    {
      v27 = v66;
    }
    v28 = OutHeaders;
    if ( v21 )
    {
      v28 = v63;
    }
    v29 = ResourceDirectory;
    if ( v21 )
    {
      v29 = v65;
    }
    v30 = Size;
    if ( v21 )
    {
      v30 = v52;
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
            v67,
            a5,
            v73,
            v61,
            v27,
            v26,
            v25);
    MessageInAlternateModule = v32;
    if ( v58 && (~v16 & 0x40000) != 0 && v32 >= 0 && v61 && v21 )
    {
      v47 = v66 ? *v66 : v60;
      MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                   (unsigned __int64)BaseAddress,
                                   (unsigned int *)*v61,
                                   v47,
                                   *((_DWORD *)v67 + 6),
                                   1);
      if ( MessageInAlternateModule < 0 )
      {
        *v61 = 0LL;
        if ( MessageInAlternateModule == -1073741701 )
        {
          break;
        }
      }
    }
    if ( MessageInAlternateModule < 0 )
    {
      if ( !v21 || LdrpResCompareServiceChecksum(DllHandle, Size, BaseAddress, v52) )
      {
        goto LABEL_37;
      }
LABEL_49:
      v24 = v51;
      goto LABEL_50;
    }
    v33 = (_DWORD *)v72;
    if ( !v72 )
    {
LABEL_37:
      v34 = v48;
      goto LABEL_38;
    }
    if ( v50 )
    {
      LocaleName.Buffer = Src;
      LocaleName.MaximumLength = 172;
      MessageInAlternateModule = RtlLcidToLocaleName(v50, &LocaleName, 2u, 0);
      if ( MessageInAlternateModule < 0 )
      {
        break;
      }
      v45 = LocaleName.Length >> 1;
    }
    else
    {
      Src[0] = 0;
      v45 = 0LL;
    }
    if ( (unsigned int)v45 >= *v33 || !v68 )
    {
      *v33 = v45 + 1;
      MessageInAlternateModule = -1073741789;
      v59 = -1073741789;
      v35 = (_BYTE *)(&SharedUserData + 901);
      v36 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_42;
    }
    memmove(v68, Src, 2 * v45);
    *v33 = v45 + 1;
    *((_WORD *)v68 + v45) = 0;
    v34 = v48;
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
    if ( !v49 && !v34 && (int)LdrpIsReparsePoint((__int64)DllHandle) >= 0 )
    {
      v16 |= 0x400000u;
      v49 = 1;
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
    LdrpTraceLoadMUIDll((unsigned __int16 *)v71, *v36);
  }
  return MessageInAlternateModule;
}
