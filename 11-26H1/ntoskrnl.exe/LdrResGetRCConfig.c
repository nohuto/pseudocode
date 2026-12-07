/*
 * XREFs of LdrResGetRCConfig
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     CheckOneBitValidFlag
 *     LdrpGetFromMUIMemCache
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 */

NTSTATUS LdrResGetRCConfig(
        PVOID DllHandle,
        SIZE_T Length,
        PMUI_RC_CONFIG *Config,
        ULONG Flags,
        BOOLEAN AlternateResource)
{
  _MUI_RC_CONFIG *v9; // rax
  __int64 v10; // r13
  NTSTATUS v11; // edi
  NTSTATUS result; // eax
  int v13; // ecx
  _MUI_RC_CONFIG *v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  unsigned int v23; // r9d
  unsigned int v24; // ecx
  unsigned int v25; // r9d
  unsigned int v26; // ecx
  unsigned int v27; // r9d
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  int v32; // ecx
  int v33; // r9d
  char v34; // r9
  int ValidationField; // ecx
  __int64 v36; // [rsp+58h] [rbp-80h] BYREF
  ULONG_PTR Size; // [rsp+60h] [rbp-78h] BYREF
  __int64 v38[2]; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v39[3]; // [rsp+78h] [rbp-60h] BYREF

  v38[1] = (__int64)DllHandle;
  v39[0] = L"MUI";
  v39[1] = 1LL;
  v39[2] = 0LL;
  v38[0] = 0LL;
  Size = Length;
  v36 = 0LL;
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !AlternateResource )
  {
    v10 = -1LL;
    goto LABEL_12;
  }
  v9 = (_MUI_RC_CONFIG *)LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, 0, 0LL, 8);
  v36 = (__int64)v9;
  v10 = -1LL;
  if ( v9 == (_MUI_RC_CONFIG *)-1LL )
  {
    return STATUS_RESOURCE_TYPE_NOT_FOUND;
  }
  if ( v9 )
  {
    v11 = 0;
    if ( Config )
    {
      *Config = v9;
    }
    return v11;
  }
LABEL_12:
  if ( Length || (Flags & 0x2000) != 0 || (LdrpResGetMappingSize(DllHandle, &Size, Flags, Flags), result >= 0) )
  {
    v13 = LdrpResSearchResourceMappedFile(
            DllHandle,
            Size,
            (Flags & 0x2000) != 0 ? 8240 : 4144,
            (__int64)v39,
            3,
            (unsigned __int64 *)&v36,
            (ULONGLONG *)v38,
            0LL,
            0LL);
    if ( v13 < 0 )
    {
      if ( v13 != -1073741701 )
      {
        v13 = -1073741686;
      }
      v11 = v13;
      goto LABEL_56;
    }
    v14 = (_MUI_RC_CONFIG *)v36;
    if ( (Flags & 0x2000) == 0 )
    {
      v15 = *(unsigned int *)(v36 + 4);
      if ( v15 + v36 > Size + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        v11 = STATUS_INVALID_IMAGE_FORMAT;
LABEL_56:
        v14 = 0LL;
        v36 = 0LL;
LABEL_57:
        if ( AlternateResource )
        {
          if ( v14 )
          {
            v10 = (__int64)v14;
          }
          LdrpSetAlternateResourceModuleHandle(DllHandle, 0LL, 0LL, v10, 0, 2, v11, 0LL);
        }
        return v11;
      }
      v11 = STATUS_MUI_INVALID_RC_CONFIG;
      v16 = *(_DWORD *)(v36 + 68);
      v17 = v16 + *(_DWORD *)(v36 + 72);
      if ( v17 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v17 < v16 )
      {
        goto LABEL_56;
      }
      v18 = *(_DWORD *)(v36 + 76);
      v19 = v18 + *(_DWORD *)(v36 + 80);
      if ( v19 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v19 < v18 )
      {
        goto LABEL_56;
      }
      v20 = *(_DWORD *)(v36 + 84);
      v21 = v20 + *(_DWORD *)(v36 + 88);
      if ( v21 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v21 < v20 )
      {
        goto LABEL_56;
      }
      v22 = *(_DWORD *)(v36 + 92);
      v23 = v22 + *(_DWORD *)(v36 + 96);
      if ( v23 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v23 < v22 )
      {
        goto LABEL_56;
      }
      v24 = *(_DWORD *)(v36 + 100);
      v25 = v24 + *(_DWORD *)(v36 + 104);
      if ( v25 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v25 < v24 )
      {
        goto LABEL_56;
      }
      v26 = *(_DWORD *)(v36 + 108);
      v27 = v26 + *(_DWORD *)(v36 + 112);
      if ( v27 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v27 < v26 )
      {
        goto LABEL_56;
      }
      v28 = *(_DWORD *)(v36 + 116);
      v29 = v28 + *(_DWORD *)(v36 + 120);
      if ( v29 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v29 < v28 )
      {
        goto LABEL_56;
      }
      v30 = *(_DWORD *)(v36 + 124);
      v31 = v30 + *(_DWORD *)(v36 + 128);
      if ( v31 > (unsigned int)v15 )
      {
        goto LABEL_56;
      }
      if ( v31 < v30 )
      {
        goto LABEL_56;
      }
      if ( *(_DWORD *)v36 != -20054323 )
      {
        goto LABEL_56;
      }
      if ( v15 != v38[0] )
      {
        goto LABEL_56;
      }
      if ( *(_DWORD *)(v36 + 8) != 0x10000 )
      {
        goto LABEL_56;
      }
      v32 = *(_DWORD *)(v36 + 12);
      if ( v32 )
      {
        if ( !CheckOneBitValidFlag(v32, 7) )
        {
          goto LABEL_56;
        }
      }
      if ( !CheckOneBitValidFlag(v14->Flags2 & 0xFFFFFFCF, 3) )
      {
        goto LABEL_56;
      }
      if ( !CheckOneBitValidFlag(v33 & 0xFFFFFFFC, 48) )
      {
        goto LABEL_56;
      }
      if ( (v34 & 1) != 0 )
      {
        if ( !CheckOneBitValidFlag(v14->Flags3, 3) )
        {
          goto LABEL_56;
        }
        ValidationField = v14->ValidationField;
        if ( ValidationField )
        {
          if ( !CheckOneBitValidFlag(ValidationField, 256) )
          {
            goto LABEL_56;
          }
        }
      }
    }
    if ( Config )
    {
      *Config = v14;
    }
    v11 = 0;
    goto LABEL_57;
  }
  return result;
}
