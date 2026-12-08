/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _wcsicmp
 *     bsearch
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     memset_0
 */

int __fastcall LdrpResSearchResourceMappedFile(
        _DWORD *DllHandle,
        SIZE_T a2,
        ULONG a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6,
        ULONGLONG *a7,
        void *a8,
        __int64 a9)
{
  bool v12; // cl
  __int16 v13; // r12
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rcx
  int MessageInAlternateModule; // edi
  int v18; // eax
  int result; // eax
  unsigned int v20; // r13d
  int v21; // ecx
  unsigned int i; // r12d
  char v23; // r15
  const wchar_t **v24; // rdi
  LANGID *v25; // r11
  ULONG v26; // r10d
  ULONGLONG *v27; // rax
  _IMAGE_NT_HEADERS64 *v28; // rdx
  PIMAGE_RESOURCE_DIRECTORY v29; // r9
  SIZE_T v30; // r8
  PVOID v31; // rcx
  int v32; // eax
  _DWORD *v33; // r14
  _BOOL8 v34; // rdx
  __int16 v35; // dx
  NTSTATUS v36; // eax
  SIZE_T v37; // rdx
  int v38; // eax
  NTSTATUS RCConfig; // eax
  __int64 v40; // r8
  unsigned __int16 **v41; // rax
  unsigned __int64 v42; // r8
  __int64 v43; // rsi
  _WORD *v44; // r15
  unsigned __int16 *v45; // r8
  __int64 v46; // rax
  int v47; // ebx
  LANGID v48; // [rsp+70h] [rbp-398h] BYREF
  int Key; // [rsp+78h] [rbp-390h] BYREF
  bool v50; // [rsp+80h] [rbp-388h]
  SIZE_T v51; // [rsp+88h] [rbp-380h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp-378h] BYREF
  __int64 v53; // [rsp+98h] [rbp-370h]
  ULONG v54; // [rsp+A0h] [rbp-368h]
  int v55; // [rsp+A4h] [rbp-364h]
  SIZE_T Size; // [rsp+A8h] [rbp-360h]
  ULONGLONG v57; // [rsp+B0h] [rbp-358h] BYREF
  unsigned __int64 *v58; // [rsp+B8h] [rbp-350h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-348h] BYREF
  PIMAGE_NT_HEADERS v60; // [rsp+C8h] [rbp-340h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D0h] [rbp-338h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v62; // [rsp+D8h] [rbp-330h] BYREF
  PVOID DllHandlea; // [rsp+E0h] [rbp-328h]
  ULONGLONG *v64; // [rsp+E8h] [rbp-320h]
  __int64 v65; // [rsp+F0h] [rbp-318h]
  void *v66; // [rsp+F8h] [rbp-310h]
  unsigned __int16 v67[2]; // [rsp+100h] [rbp-308h] BYREF
  _WORD v68[262]; // [rsp+104h] [rbp-304h]
  unsigned __int16 Src[88]; // [rsp+310h] [rbp-F8h] BYREF

  v53 = a4;
  Size = a2;
  DllHandlea = DllHandle;
  v64 = a7;
  v58 = a6;
  v66 = a8;
  v65 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v62 = 0LL;
  OutHeaders = 0LL;
  v60 = 0LL;
  v67[1] = 0;
  memset_0(v67, 0, 0x206uLL);
  v48 = 0;
  v51 = 0LL;
  v12 = 0;
  v57 = 0LL;
  v13 = 0;
  v14 = (a3 & 0x80u) != 0 ? 0x80 : 0;
  v15 = a5;
  if ( a5 == 3 )
  {
    v13 = *(_WORD *)(a4 + 16);
    v12 = (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp(*(const wchar_t **)a4, L"MUI");
    v50 = v12;
  }
  v54 = a3 & 0x40;
  if ( (a3 & 0x10) == 0 && a5 >= 1 && a5 <= 3 )
  {
    if ( a5 == 3 )
    {
      v35 = *(_WORD *)(a4 + 16);
    }
    else
    {
      v35 = 0;
    }
    if ( (a3 & 0x1000000) == 0
      && (((*(_QWORD *)a4 - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v12
       || (~(_BYTE)a3 & 8) == 0
       || (v35 & 0xF3FF) != 0
       || v35 == 3072) )
    {
      RCConfig = LdrResGetRCConfig(DllHandle, Size, 0LL, a3, 1u);
      MessageInAlternateModule = RCConfig;
      if ( RCConfig < 0 )
      {
        if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          return MessageInAlternateModule;
        }
        v14 |= 0x80000u;
        v15 = a5;
      }
      else
      {
        v14 |= LdrIsResItemExist(DllHandle, (const wchar_t **)a4, v40, 0LL);
        v15 = a5;
      }
    }
    else
    {
      a3 |= 0x10u;
    }
  }
  v16 = 393216LL;
  if ( (v14 & 0x60000) == 0x60000 )
  {
    return -1073741686;
  }
  v34 = 0LL;
  LOBYTE(v16) = (~(_BYTE)a3 & 0x10) != 0;
  if ( (((~v14 & 0x80000) != 0) & (unsigned __int8)v16) != 0 )
  {
    v34 = (~v14 & 0x20000) != 0;
  }
  v67[0] = 1;
  v68[0] = 0;
  if ( (v34 || v15 == 3) && ((a3 & 0x10) == 0 || (a3 & 0x20) == 0) )
  {
    v18 = v14 | 4;
    if ( (a3 & 4) == 0 )
    {
      v18 = v14;
    }
    v14 = v18;
    result = LdrResFallbackLangList(v16, v34, v13, v18, v67);
    if ( result < 0 && (a3 & 0x1000) != 0 )
    {
      return result;
    }
  }
  if ( (~v14 & 0x40000) != 0 || (a3 & 0x10) != 0 || (v14 & 0x80000) != 0 )
  {
    result = LdrpResGetResourceDirectory(DllHandle, Size, a3, &ResourceDirectory, &OutHeaders);
    if ( result < 0 )
    {
      return result;
    }
  }
  MessageInAlternateModule = 0;
  v20 = 0;
LABEL_16:
  if ( v20 >= v67[0] )
  {
    return MessageInAlternateModule;
  }
  BaseAddress = 0LL;
  v51 = 0LL;
  v48 = v68[4 * v20];
  v21 = *(_DWORD *)&v68[4 * v20 + 2];
  Key = v21;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
LABEL_48:
      ++v20;
      goto LABEL_16;
    }
    if ( i )
    {
      v23 = 0;
      goto LABEL_21;
    }
    if ( v21 != 9 )
    {
      break;
    }
    a3 |= 0x20u;
LABEL_47:
    ;
  }
  if ( (a3 & 0x10) != 0 || (v14 & 0xA0000) != 0 || !v48 || !PnPBootDriversInitialized )
  {
    goto LABEL_46;
  }
  v23 = 1;
  v36 = LdrLoadAlternateResourceModuleEx(DllHandlea, v48, &BaseAddress, &v51, v14 | 0x1000);
  MessageInAlternateModule = v36;
  if ( v36 < 0 )
  {
    if ( v36 == STATUS_OBJECT_PATH_NOT_FOUND || v36 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      MessageInAlternateModule = -1073020927;
    }
    goto LABEL_46;
  }
  v37 = v51;
  if ( !v51 )
  {
    LdrpResGetMappingSize(BaseAddress, &v51, 0x200u, 0);
    MessageInAlternateModule = v38;
    v37 = v51;
  }
  if ( (a3 & 0x1000) != 0 && MessageInAlternateModule < 0 )
  {
    goto LABEL_48;
  }
  MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v37, a3, &v62, &v60);
  if ( MessageInAlternateModule < 0 )
  {
    goto LABEL_46;
  }
LABEL_21:
  v24 = (const wchar_t **)v53;
  if ( (~(_BYTE)a3 & 2) != 0 && a5 > 2 )
  {
    *(_QWORD *)(v53 + 16) = v48;
  }
  v57 = 0LL;
  v25 = &v48;
  if ( v23 )
  {
    v25 = 0LL;
  }
  v26 = a3;
  if ( v23 )
  {
    v26 = a3 | 0x20;
  }
  else if ( (a3 & 0x20) == 0 )
  {
    v26 = a3 | 4;
  }
  v27 = &v57;
  if ( v64 )
  {
    v27 = v64;
  }
  v28 = OutHeaders;
  if ( v23 )
  {
    v28 = v60;
  }
  v29 = ResourceDirectory;
  if ( v23 )
  {
    v29 = v62;
  }
  v30 = Size;
  if ( v23 )
  {
    v30 = v51;
  }
  v31 = DllHandlea;
  if ( v23 )
  {
    v31 = BaseAddress;
  }
  v32 = LdrpResSearchResourceInsideDirectory(
          (__int64)v31,
          0LL,
          v30,
          (ULONGLONG)v29,
          v28,
          0LL,
          v24,
          a5,
          v67,
          v58,
          v27,
          v26,
          v25);
  MessageInAlternateModule = v32;
  if ( v54 && v32 >= 0 && v58 && v23 )
  {
    v42 = v64 ? *v64 : v57;
    MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                 BaseAddress,
                                 (ULONG *)*v58,
                                 v42,
                                 *(_DWORD *)(v53 + 24),
                                 1);
    if ( MessageInAlternateModule < 0 )
    {
      *v58 = 0LL;
      if ( MessageInAlternateModule == -1073741701 )
      {
        return MessageInAlternateModule;
      }
    }
  }
  if ( MessageInAlternateModule < 0 )
  {
LABEL_46:
    v21 = Key;
    goto LABEL_47;
  }
  v33 = (_DWORD *)v65;
  if ( !v65 )
  {
    return MessageInAlternateModule;
  }
  if ( v48 )
  {
    LOWORD(Key) = v48;
    v41 = (unsigned __int16 **)bsearch(
                                 &Key,
                                 &off_140002890,
                                 0x1B4uLL,
                                 0x10uLL,
                                 (int (__cdecl *)(const void *, const void *))CompareLangIDs);
    if ( v41 )
    {
      v45 = *v41;
      v43 = -1LL;
      v46 = -1LL;
      do
      {
        ++v46;
      }
      while ( v45[v46] );
      v47 = v46 + 1;
      if ( (int)StringCchCopyNW(Src, 0x56uLL, v45, v46 + 1) >= 0 )
      {
        if ( v47 )
        {
          do
          {
            ++v43;
          }
          while ( Src[v43] );
          goto LABEL_103;
        }
      }
    }
    return -1073741823;
  }
  else
  {
    Src[0] = 0;
    LODWORD(v43) = 0;
LABEL_103:
    if ( (unsigned int)v43 < *v33 && (v44 = v66) != 0LL )
    {
      memmove(v66, Src, 2LL * (unsigned int)v43);
      *v33 = v43 + 1;
      v44[(unsigned int)v43] = 0;
    }
    else
    {
      *v33 = v43 + 1;
      MessageInAlternateModule = -1073741789;
      v55 = -1073741789;
    }
  }
  return MessageInAlternateModule;
}
