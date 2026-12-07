/*
 * XREFs of RtlQueryImageMitigationPolicy
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlInitUnicodeStringEx
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpQueryEafPlusModuleList
 *     wcslen
 */

NTSTATUS RtlQueryImageMitigationPolicy(
        PCWSTR ImagePath,
        IMAGE_MITIGATION_POLICY Policy,
        ULONG Flags,
        PVOID Buffer,
        ULONG BufferSize)
{
  char v7; // r15
  int inited; // edi
  __int64 v9; // r14
  int v10; // eax
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  __int32 v14; // esi
  __int32 v15; // esi
  __int32 v16; // esi
  __int32 v17; // esi
  int v18; // esi
  int v19; // esi
  unsigned __int64 v20; // r15
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r9
  char v25; // r10
  __int64 v26; // rdx
  wchar_t *v27; // rcx
  size_t v28; // rax
  NTSTATUS v29; // eax
  __int32 v30; // esi
  __int64 v31; // r10
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  char v35; // r9
  __int64 v36; // r9
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r8
  _OWORD *v42; // rbx
  _OWORD *v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  char v51; // r9
  __int64 v52; // r8
  __int64 v53; // rdx
  int v55; // esi
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  bool v58; // zf
  unsigned __int64 v59; // rdx
  __int64 v60; // r9
  char v61; // r8
  int v62; // edx
  __int32 v63; // esi
  __int32 v64; // esi
  __int32 v65; // esi
  int v66; // esi
  int v67; // esi
  char v68; // r10
  __int64 v69; // r9
  __int64 v70; // rdx
  unsigned __int64 v71; // r15
  char v72; // r9
  __int64 v73; // r8
  char v74; // r10
  __int64 v75; // r9
  char v76; // r10
  __int64 v77; // r9
  char v78; // r8
  __int64 v79; // rdx
  int v80; // r8d
  int v81; // r8d
  int v82; // r8d
  int v83; // edx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v89; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v90; // [rsp+A0h] [rbp-60h]
  char KeyValueInformation[8]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int Size; // [rsp+B0h] [rbp-50h]
  size_t Size_4; // [rsp+B4h] [rbp-4Ch] BYREF
  _BYTE v94[1024]; // [rsp+D0h] [rbp-30h] BYREF

  v90 = 0LL;
  v7 = Flags;
  DestinationString = 0LL;
  ValueName = 0LL;
  v89 = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, ImagePath);
  if ( inited < 0 )
  {
    return inited;
  }
  v9 = 8LL;
  v10 = v7 & 8;
  if ( (v7 & 4) != 0 )
  {
    if ( DestinationString.Length )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v11 = 0x2222022222220222LL;
    v12 = 572661794LL;
    if ( v10 )
    {
      v13 = 0x2222222222222222LL;
    }
    else
    {
      v13 = 0x2222212222111211LL;
    }
  }
  else
  {
    KeyHandle = 0LL;
    v27 = (wchar_t *)L"MitigationOptions";
    ResultLength = 0;
    *(_QWORD *)&ValueName.Length = 0LL;
    if ( (v7 & 8) != 0 )
    {
      v27 = (wchar_t *)L"MitigationAuditOptions";
    }
    ValueName.Buffer = v27;
    v28 = wcslen(v27);
    if ( v28 <= 0x7FFE )
    {
      ValueName.Length = 2 * v28;
      ValueName.MaximumLength = 2 * v28 + 2;
    }
    if ( DestinationString.Length )
    {
      v29 = RtlpOpenImageFileOptionsKeyEx(&DestinationString, 9u, 0, &KeyHandle);
    }
    else
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_1801741F8;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v29 = NtOpenKey(&KeyHandle, 9u, &ObjectAttributes);
    }
    inited = v29;
    if ( v29 < 0 )
    {
      return inited;
    }
    inited = NtQueryValueKey(
               KeyHandle,
               &ValueName,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x28u,
               &ResultLength);
    if ( inited >= 0 && Policy == ImagePayloadRestrictionPolicy )
    {
      inited = RtlpQueryEafPlusModuleList(KeyHandle, v94);
    }
    NtClose(KeyHandle);
    if ( inited < 0 )
    {
      return inited;
    }
    if ( Size > 0x18 )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
    memmove(&v89, &Size_4, Size);
    v12 = v90;
    v11 = *((_QWORD *)&v89 + 1);
    v13 = v89;
  }
  if ( Policy <= ImageFontDisablePolicy )
  {
    if ( Policy == ImageFontDisablePolicy )
    {
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      LOBYTE(v13) = BYTE6(v13);
      goto LABEL_112;
    }
    if ( Policy == ImageDepPolicy )
    {
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      goto LABEL_112;
    }
    v30 = Policy - 1;
    if ( !v30 )
    {
      if ( BufferSize != 24 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v31 = 0LL;
      *(_OWORD *)Buffer = 0LL;
      *((_QWORD *)Buffer + 2) = 0LL;
      v32 = 0LL;
      if ( (v13 & 0x300) == 0 )
      {
        goto LABEL_46;
      }
      if ( (BYTE1(v13) & 3) != 1 )
      {
        if ( (BYTE1(v13) & 3) == 2 )
        {
          *(_QWORD *)Buffer = 2LL;
          v32 = 2LL;
LABEL_46:
          if ( (v13 & 0x400) != 0 )
          {
            *(_QWORD *)Buffer = v32 | 4;
          }
          v33 = 0LL;
          if ( (v13 & 0x30000) != 0 )
          {
            if ( (BYTE2(v13) & 3) == 1 )
            {
              *((_QWORD *)Buffer + 1) = 1LL;
              v33 = 1LL;
            }
            else if ( (BYTE2(v13) & 3) == 2 )
            {
              *((_QWORD *)Buffer + 1) = 2LL;
              v33 = 2LL;
            }
          }
          else
          {
            *((_QWORD *)Buffer + 1) = 0LL;
          }
          if ( (v13 & 0x40000) != 0 )
          {
            *((_QWORD *)Buffer + 1) = v33 | 4;
          }
          v34 = 0LL;
          v35 = v13 >> 20;
          if ( (v35 & 3) != 0 )
          {
            if ( (v35 & 3) == 1 )
            {
              *((_QWORD *)Buffer + 2) = 1LL;
              v34 = 1LL;
            }
            else if ( (v35 & 3) == 2 )
            {
              *((_QWORD *)Buffer + 2) = 2LL;
              v34 = 2LL;
            }
          }
          else
          {
            *((_QWORD *)Buffer + 2) = 0LL;
          }
          if ( (v35 & 4) != 0 )
          {
            *((_QWORD *)Buffer + 2) = v34 | 4;
          }
          return inited;
        }
        if ( (BYTE1(v13) & 3) != 3 )
        {
          goto LABEL_46;
        }
        v31 = 8LL;
      }
      v32 = v31 | 1;
      *(_QWORD *)Buffer = v31 | 1;
      goto LABEL_46;
    }
    v63 = v30 - 1;
    if ( !v63 )
    {
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v13 >>= 36;
      goto LABEL_112;
    }
    v64 = v63 - 1;
    if ( !v64 )
    {
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v13 >>= 24;
      goto LABEL_155;
    }
    v65 = v64 - 1;
    if ( !v65 )
    {
      if ( BufferSize != 16 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v74 = v13 >> 28;
      v75 = 0LL;
      *(_OWORD *)Buffer = 0LL;
      if ( (v74 & 3) != 0 )
      {
        if ( (v74 & 3) == 1 )
        {
          *(_QWORD *)Buffer = 1LL;
          v75 = 1LL;
        }
        else if ( (v74 & 3) == 2 )
        {
          *(_QWORD *)Buffer = 2LL;
          v75 = 2LL;
        }
      }
      if ( (v74 & 4) != 0 )
      {
        *(_QWORD *)Buffer = v75 | 4;
      }
      v72 = v12 >> 28;
      goto LABEL_182;
    }
    v66 = v65 - 2;
    if ( !v66 )
    {
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      LOBYTE(v13) = BYTE4(v13);
      goto LABEL_155;
    }
    v67 = v66 - 1;
    if ( v67 )
    {
      if ( v67 != 1 || BufferSize != 16 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v68 = v13 >> 44;
      v69 = 0LL;
      v70 = 0LL;
      *(_OWORD *)Buffer = 0LL;
      if ( (v68 & 3) == 0 )
      {
        goto LABEL_178;
      }
      if ( (v68 & 3) != 1 )
      {
        if ( (v68 & 3) == 2 )
        {
          *(_QWORD *)Buffer = 2LL;
          v70 = 2LL;
          goto LABEL_178;
        }
        if ( (v68 & 3) != 3 )
        {
LABEL_178:
          if ( (v68 & 4) != 0 )
          {
            *(_QWORD *)Buffer = v70 | 4;
          }
          v71 = v11 >> 4;
LABEL_181:
          v72 = v71;
LABEL_182:
          v73 = 0LL;
          if ( (v72 & 3) != 0 )
          {
            if ( (v72 & 3) == 1 )
            {
              *((_QWORD *)Buffer + 1) = 1LL;
              v73 = 1LL;
            }
            else if ( (v72 & 3) == 2 )
            {
              *((_QWORD *)Buffer + 1) = 2LL;
              v73 = 2LL;
            }
          }
          else
          {
            *((_QWORD *)Buffer + 1) = 0LL;
          }
          if ( (v72 & 4) != 0 )
          {
            *((_QWORD *)Buffer + 1) = v73 | 4;
          }
          return inited;
        }
        v69 = 8LL;
      }
      v70 = v69 | 1;
      *(_QWORD *)Buffer = v69 | 1;
      goto LABEL_178;
    }
    if ( BufferSize != 16 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v76 = BYTE5(v13);
    v77 = 0LL;
    v78 = BYTE5(v13);
    v79 = 0LL;
    *(_OWORD *)Buffer = 0LL;
    v80 = v78 & 3;
    if ( v80 )
    {
      v81 = v80 - 1;
      if ( !v81 )
      {
LABEL_215:
        v79 = v77 | 1;
        *(_QWORD *)Buffer = v77 | 1;
        goto LABEL_216;
      }
      v82 = v81 - 1;
      if ( !v82 )
      {
        *(_QWORD *)Buffer = 2LL;
        v79 = 2LL;
        goto LABEL_216;
      }
      if ( v82 == 1 )
      {
        v77 = 8LL;
        goto LABEL_215;
      }
    }
LABEL_216:
    if ( (v76 & 4) != 0 )
    {
      *(_QWORD *)Buffer = v79 | 4;
    }
    v71 = v11 >> 8;
    goto LABEL_181;
  }
  v14 = Policy - 10;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( BufferSize != 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v51 = v11 >> 36;
LABEL_113:
        *(_QWORD *)Buffer = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        if ( (v51 & 3) == 0 )
        {
          goto LABEL_114;
        }
        if ( (v51 & 3) != 1 )
        {
          if ( (v51 & 3) == 2 )
          {
            *(_QWORD *)Buffer = 2LL;
            v53 = 2LL;
LABEL_114:
            if ( (v51 & 4) != 0 )
            {
              *(_QWORD *)Buffer = v53 | 4;
            }
            return inited;
          }
          if ( (v51 & 3) != 3 )
          {
            goto LABEL_114;
          }
          v52 = 8LL;
        }
        v53 = v52 | 1;
        *(_QWORD *)Buffer = v52 | 1;
        goto LABEL_114;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            if ( BufferSize == 24 )
            {
              v20 = v11 >> 60;
              v21 = 0LL;
              v22 = 0LL;
              *(_OWORD *)Buffer = 0LL;
              *((_QWORD *)Buffer + 2) = 0LL;
              if ( (v20 & 3) == 0 )
              {
                goto LABEL_18;
              }
              if ( (v20 & 3) != 1 )
              {
                if ( (v20 & 3) == 2 )
                {
                  *(_QWORD *)Buffer = 2LL;
                  v22 = 2LL;
                  goto LABEL_18;
                }
                if ( (v20 & 3) != 3 )
                {
LABEL_18:
                  if ( (v20 & 4) != 0 )
                  {
                    *(_QWORD *)Buffer = v22 | 4;
                  }
                  v23 = 0LL;
                  if ( (v12 & 3) != 0 )
                  {
                    if ( (v12 & 3) == 1 )
                    {
                      *((_QWORD *)Buffer + 1) = 1LL;
                      v23 = 1LL;
                    }
                    else if ( (v12 & 3) == 2 )
                    {
                      *((_QWORD *)Buffer + 1) = 2LL;
                      v23 = 2LL;
                    }
                  }
                  else
                  {
                    *((_QWORD *)Buffer + 1) = 0LL;
                  }
                  if ( (v12 & 4) != 0 )
                  {
                    *((_QWORD *)Buffer + 1) = v23 | 4;
                  }
                  v24 = 0LL;
                  v25 = v12 >> 4;
                  v26 = 0LL;
                  if ( (v25 & 3) == 0 )
                  {
                    *((_QWORD *)Buffer + 2) = 0LL;
                    goto LABEL_28;
                  }
                  if ( (v25 & 3) != 1 )
                  {
                    if ( (v25 & 3) == 2 )
                    {
                      *((_QWORD *)Buffer + 2) = 2LL;
                      v26 = 2LL;
                      goto LABEL_28;
                    }
                    if ( (v25 & 3) != 3 )
                    {
LABEL_28:
                      if ( (v25 & 4) != 0 )
                      {
                        *((_QWORD *)Buffer + 2) = v26 | 4;
                      }
                      return inited;
                    }
                    v24 = 8LL;
                  }
                  v26 = v24 | 1;
                  *((_QWORD *)Buffer + 2) = v24 | 1;
                  goto LABEL_28;
                }
                v21 = 8LL;
              }
              v22 = v21 | 1;
              *(_QWORD *)Buffer = v21 | 1;
              goto LABEL_18;
            }
            return STATUS_INVALID_PARAMETER;
          }
          v55 = v19 - 1;
          if ( v55 )
          {
            if ( v55 != 1 || BufferSize != 8 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v56 = v12 >> 12;
          }
          else
          {
            if ( BufferSize != 8 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v56 = v12 >> 20;
          }
          v57 = 0LL;
          *(_QWORD *)Buffer = 0LL;
          if ( (v56 & 3) != 0 )
          {
            if ( (v56 & 3) == 1 )
            {
              v57 = 1LL;
              *(_QWORD *)Buffer = 1LL;
            }
            else if ( (v56 & 3) == 2 )
            {
              *(_QWORD *)Buffer = 2LL;
              v57 = 2LL;
            }
          }
          v58 = (v56 & 4) == 0;
          goto LABEL_123;
        }
        if ( BufferSize != 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v13 >>= 12;
LABEL_155:
        v61 = v13;
        v57 = 0LL;
        *(_QWORD *)Buffer = 0LL;
        v62 = v13 & 3;
        if ( v62 )
        {
          v83 = v62 - 1;
          if ( v83 )
          {
            if ( v83 == 1 )
            {
              *(_QWORD *)Buffer = 2LL;
              v57 = 2LL;
            }
          }
          else
          {
            v57 = 1LL;
            *(_QWORD *)Buffer = 1LL;
          }
        }
        v58 = (v61 & 4) == 0;
LABEL_123:
        if ( !v58 )
        {
          *(_QWORD *)Buffer = v57 | 4;
        }
        return inited;
      }
      if ( BufferSize != 8 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v13 >>= 4;
LABEL_112:
      v51 = v13;
      goto LABEL_113;
    }
    if ( BufferSize != 1072 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    memset_thunk_772440563353939046(Buffer, 0, 0x430uLL);
    v38 = 0LL;
    if ( (v11 & 0x30000) != 0 )
    {
      if ( (BYTE2(v11) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 3) = 1LL;
        v38 = 1LL;
      }
      else if ( (BYTE2(v11) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 3) = 2LL;
        v38 = 2LL;
      }
    }
    if ( (v11 & 0x40000) != 0 )
    {
      *((_QWORD *)Buffer + 3) = v38 | 4;
    }
    v39 = 0LL;
    if ( ((v11 >> 20) & 3) != 0 )
    {
      if ( ((v11 >> 20) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 4) = 1LL;
        v39 = 1LL;
      }
      else if ( ((v11 >> 20) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 4) = 2LL;
        v39 = 2LL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 4) = 0LL;
    }
    if ( ((v11 >> 20) & 4) != 0 )
    {
      *((_QWORD *)Buffer + 4) = v39 | 4;
    }
    v40 = 0LL;
    if ( (v11 & 0x3000000) != 0 )
    {
      if ( (BYTE3(v11) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 5) = 1LL;
        v40 = 1LL;
      }
      else if ( (BYTE3(v11) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 5) = 2LL;
        v40 = 2LL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 5) = 0LL;
    }
    if ( (v11 & 0x4000000) != 0 )
    {
      *((_QWORD *)Buffer + 5) = v40 | 4;
    }
    v41 = 0LL;
    if ( ((v11 >> 28) & 3) != 0 )
    {
      if ( ((v11 >> 28) & 3) == 1 )
      {
        *(_QWORD *)Buffer = 1LL;
        v41 = 1LL;
      }
      else if ( ((v11 >> 28) & 3) == 2 )
      {
        *(_QWORD *)Buffer = 2LL;
        v41 = 2LL;
      }
    }
    else
    {
      *(_QWORD *)Buffer = 0LL;
    }
    if ( ((v11 >> 28) & 4) != 0 )
    {
      *(_QWORD *)Buffer = v41 | 4;
    }
    if ( (v11 & 0x300000000LL) != 0 )
    {
      if ( (BYTE4(v11) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 1) &= ~2uLL;
        *((_QWORD *)Buffer + 1) |= 1uLL;
      }
      else if ( (BYTE4(v11) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 1) &= ~1uLL;
        *((_QWORD *)Buffer + 1) |= 2uLL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 1) &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( (v11 & 0x400000000LL) != 0 )
    {
      *((_QWORD *)Buffer + 1) |= 4uLL;
    }
    if ( (v11 & 0x30000000000LL) != 0 )
    {
      if ( (BYTE5(v11) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 2) &= ~2uLL;
        *((_QWORD *)Buffer + 2) |= 1uLL;
      }
      else if ( (BYTE5(v11) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 2) &= ~1uLL;
        *((_QWORD *)Buffer + 2) |= 2uLL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 2) &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( (v11 & 0x40000000000LL) != 0 )
    {
      *((_QWORD *)Buffer + 2) |= 4uLL;
    }
    v42 = (char *)Buffer + 48;
    v43 = v94;
    do
    {
      v44 = v43[1];
      *v42 = *v43;
      v45 = v43[2];
      v42[1] = v44;
      v46 = v43[3];
      v42[2] = v45;
      v47 = v43[4];
      v42[3] = v46;
      v48 = v43[5];
      v42[4] = v47;
      v49 = v43[6];
      v42[5] = v48;
      v50 = v43[7];
      v43 += 8;
      v42[6] = v49;
      v42[7] = v50;
      v42 += 8;
      --v9;
    }
    while ( v9 );
  }
  else
  {
    if ( BufferSize != 24 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    *(_OWORD *)Buffer = 0LL;
    *((_QWORD *)Buffer + 2) = 0LL;
    v36 = 0LL;
    if ( ((v13 >> 52) & 3) != 0 )
    {
      if ( ((v13 >> 52) & 3) == 1 )
      {
        *(_QWORD *)Buffer = 1LL;
        v36 = 1LL;
      }
      else if ( ((v13 >> 52) & 3) == 2 )
      {
        *(_QWORD *)Buffer = 2LL;
        v36 = 2LL;
      }
    }
    if ( ((v13 >> 52) & 4) != 0 )
    {
      *(_QWORD *)Buffer = v36 | 4;
    }
    v37 = 0LL;
    if ( (v13 & 0x300000000000000LL) != 0 )
    {
      if ( (HIBYTE(v13) & 3) == 1 )
      {
        *((_QWORD *)Buffer + 1) = 1LL;
        v37 = 1LL;
      }
      else if ( (HIBYTE(v13) & 3) == 2 )
      {
        *((_QWORD *)Buffer + 1) = 2LL;
        v37 = 2LL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 1) = 0LL;
    }
    if ( (v13 & 0x400000000000000LL) != 0 )
    {
      *((_QWORD *)Buffer + 1) = v37 | 4;
    }
    v59 = v13 >> 60;
    v60 = 0LL;
    if ( (v59 & 3) != 0 )
    {
      if ( (v59 & 3) == 1 )
      {
        *((_QWORD *)Buffer + 2) = 1LL;
        v60 = 1LL;
      }
      else if ( (v59 & 3) == 2 )
      {
        *((_QWORD *)Buffer + 2) = 2LL;
        v60 = 2LL;
      }
    }
    else
    {
      *((_QWORD *)Buffer + 2) = 0LL;
    }
    if ( (v59 & 4) != 0 )
    {
      *((_QWORD *)Buffer + 2) = v60 | 4;
    }
  }
  return inited;
}
