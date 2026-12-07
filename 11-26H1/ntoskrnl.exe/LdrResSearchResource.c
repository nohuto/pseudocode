/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     AslpFileGetVersionBlock
 *     KeHwPolicyLocateResource
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     PfSnGetAppVersion
 *     PopEtGetProcessVersionInfo
 *     PopValidateWinresume
 *     PspLocateInPEManifest
 *     RtlLoadString
 *     SeRegisterElamCertResources
 * Callees:
 *     __security_check_cookie
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     memmove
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
  _DWORD *v9; // rsi
  ULONG v10; // ecx
  ULONG v11; // edi
  bool v12; // zf
  NTSTATUS v13; // ebx
  NTSTATUS result; // eax
  BOOLEAN v15; // r9
  ULONG v16; // r14d
  __int64 v17; // r15
  int v18; // eax
  int v19; // eax
  NTSTATUS v20; // eax
  BOOLEAN v21; // r9
  int v22; // eax
  ULONG_PTR Size; // [rsp+58h] [rbp-90h] BYREF
  PVOID DllHandlea; // [rsp+60h] [rbp-88h] BYREF
  __int64 v25; // [rsp+68h] [rbp-80h]
  PVOID BaseAddress; // [rsp+70h] [rbp-78h]
  __int64 v27; // [rsp+78h] [rbp-70h]
  _QWORD v28[2]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-58h]

  BaseAddress = DllHandle;
  v25 = (__int64)ResourceBuffer;
  v27 = (__int64)CultureNameLength;
  v9 = 0LL;
  if ( !DllHandle || !ResourcePath || CultureName && !CultureNameLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v10 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v10 = Flags;
  }
  v11 = v10 | 0x1000;
  if ( (v10 & 0x2000) != 0 )
  {
    v11 = v10;
  }
  if ( (v11 & 0xFFF00000) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( ResourcePathCount < 3 && (v11 & 2) == 0 || ResourcePathCount > 4 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (v11 & 0x41) != 0 )
  {
    if ( ResourcePathCount != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( ResourcePathCount != 4 )
  {
    goto LABEL_14;
  }
  if ( (v11 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_14:
  if ( (v11 & 0x100) != 0 )
  {
    v12 = (v11 & 0xE00) == 0;
  }
  else
  {
    v18 = v11 & 0xC00;
    if ( (v11 & 0x200) == 0 )
    {
      if ( v18 != 3072 )
      {
        goto LABEL_17;
      }
      return STATUS_INVALID_PARAMETER_4;
    }
    v12 = v18 == 0;
  }
  if ( !v12 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_17:
  if ( (v11 & 0x8000) != 0 && (~v11 & 0x810) != 0 || (v11 & 0x1000) != 0 && (v11 & 0x2000) != 0 || (v11 & 0x18) == 0x18 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  Size = 0LL;
  if ( (v11 & 0x20000) != 0 )
  {
    if ( (v11 & 0x400) == 0 || !ResourceLength || !*ResourceLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Size = *ResourceLength;
  }
  if ( (v11 & 0x80000) != 0 )
  {
    if ( (v11 & 0x300) == 0 || !ResourceLength || !*ResourceLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Size = *ResourceLength;
  }
  memmove(v28, ResourcePath, 8LL * ResourcePathCount);
  v16 = 3;
  if ( ResourcePathCount <= 3 )
  {
    v16 = ResourcePathCount;
  }
  if ( v16 == 3 )
  {
    if ( v29 >= 0x10000 )
    {
      if ( *(_WORD *)v29 )
      {
        v19 = (unsigned __int16)DownLevelLanguageNameToLangID((const void *)v29, 2);
      }
      else
      {
        v19 = 0;
      }
      LODWORD(DllHandlea) = v19;
      v29 = (unsigned __int16)v19;
    }
    else if ( v29 && ((v29 & 0x3FF) == 0 || v29 == 127 || !(unsigned int)DownLevelLangIDToLanguageName(v29, 0LL, 0, 2)) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (v11 & 0x300) == 0 )
  {
    goto LABEL_35;
  }
  v9 = (_DWORD *)((unsigned __int64)BaseAddress | 1);
  if ( (v11 & 0x200) == 0 || ((unsigned __int8)BaseAddress & 1) != 0 )
  {
    v9 = BaseAddress;
  }
  LdrpResGetMappingSize(v9, &Size, v11, v15);
  if ( result >= 0 || (v11 & 0x1000) == 0 )
  {
LABEL_35:
    v17 = v27;
    v13 = LdrpResSearchResourceMappedFile(
            v9,
            Size,
            v11,
            (__int64)v28,
            v16,
            (unsigned __int64 *)v25,
            ResourceLength,
            CultureName,
            v27);
    if ( v13 == STATUS_RESOURCE_TYPE_NOT_FOUND && ((v28[0] - 16LL) & 0xFFFFFFFFFFFFFFF7uLL) != 0 )
    {
      DllHandlea = 0LL;
      v20 = LdrLoadAlternateResourceModuleEx(v9, 0xF2EEu, &DllHandlea, 0LL, 0x1000000u);
      if ( v20 >= 0 )
      {
        Size = 0LL;
        LdrpResGetMappingSize(DllHandlea, &Size, v11, v21);
        if ( v22 >= 0 )
        {
          return LdrpResSearchResourceMappedFile(
                   DllHandlea,
                   Size,
                   v11 | 0x1000000,
                   (__int64)v28,
                   v16,
                   (unsigned __int64 *)v25,
                   ResourceLength,
                   CultureName,
                   v17);
        }
      }
    }
    return v13;
  }
  return result;
}
