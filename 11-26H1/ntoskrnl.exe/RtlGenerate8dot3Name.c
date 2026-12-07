/*
 * XREFs of RtlGenerate8dot3Name
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 *     RtlComputeLfnChecksum
 *     RtlIsValidOemCharacter
 *     RtlpIsUtf8Process
 */

NTSTATUS __stdcall RtlGenerate8dot3Name(
        PCUNICODE_STRING Name,
        BOOLEAN AllowExtendedCharacters,
        PGENERATE_NAME_CONTEXT Context,
        PUNICODE_STRING Name8dot3)
{
  char v4; // r14
  PGENERATE_NAME_CONTEXT v5; // rbx
  UNICODE_STRING *v6; // rdi
  char IsUtf8Process; // al
  __int64 v9; // r11
  _WORD *CurrentServerSiloGlobals; // rax
  bool v11; // zf
  bool v12; // al
  __int64 v13; // rbp
  wchar_t **p_Buffer; // r14
  unsigned int v15; // esi
  unsigned __int16 *p_Length; // r10
  char v17; // di
  WCHAR v18; // dx
  __int64 v19; // rcx
  WCHAR v20; // r8
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // edi
  WCHAR v25; // dx
  __int64 v26; // rcx
  WCHAR v27; // r8
  int v28; // eax
  UCHAR NameLength; // r8
  char v30; // si
  char v31; // bp
  unsigned int v32; // r9d
  unsigned int v33; // edi
  __int64 v34; // rax
  char v35; // cl
  __int16 v36; // r8
  unsigned int v37; // ecx
  unsigned __int16 *v38; // r15
  UCHAR v39; // al
  _WORD *v40; // r14
  __int64 v41; // rcx
  unsigned __int16 v42; // ax
  ULONG v43; // eax
  NTSTATUS result; // eax
  int v45; // eax
  unsigned int v46; // edi
  WCHAR v47; // dx
  WCHAR v48; // r8
  int v49; // eax
  __int64 ExtensionLength; // r8
  int v51; // eax
  USHORT v52; // ax
  int v53; // r9d
  __int64 v54; // r8
  USHORT v55; // r10
  __int16 v56; // cx
  BOOLEAN IsValidOemCharacter; // al
  BOOLEAN v58; // al
  BOOLEAN v59; // al
  USHORT v60; // r9
  unsigned int v61; // r8d
  __int16 v62; // dx
  __int64 v63; // rax
  WCHAR v64; // dx
  UCHAR v65; // al
  __int64 v66; // rdx
  unsigned int v67; // r8d
  int v68; // eax
  signed __int32 v69[8]; // [rsp+0h] [rbp-98h] BYREF
  char v70; // [rsp+20h] [rbp-78h]
  char v71; // [rsp+21h] [rbp-77h]
  WCHAR Char[2]; // [rsp+24h] [rbp-74h] BYREF
  PCUNICODE_STRING v73; // [rsp+28h] [rbp-70h]
  __int64 v74; // [rsp+30h] [rbp-68h]
  PUNICODE_STRING v75; // [rsp+38h] [rbp-60h]
  _QWORD v76[2]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 1;
  v73 = Name;
  v5 = Context;
  v75 = Name8dot3;
  v6 = (UNICODE_STRING *)Name;
  v76[0] = Context;
  LOBYTE(Name) = 1;
  v71 = 1;
  IsUtf8Process = RtlpIsUtf8Process((__int64)Name);
  v9 = 0LL;
  if ( IsUtf8Process )
  {
    v12 = 0;
    v74 = 0LL;
  }
  else
  {
    _InterlockedOr(v69, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v11 = CurrentServerSiloGlobals[554] == (unsigned __int16)v9;
    v74 = *((_QWORD *)CurrentServerSiloGlobals + 142);
    v12 = !v11;
  }
  if ( !AllowExtendedCharacters || (v70 = 1, !v12) )
  {
    v70 = v9;
  }
  if ( v5->NameLength != (_BYTE)v9 )
  {
    goto LABEL_45;
  }
  v13 = 0xFFFFFFFFLL;
  p_Buffer = &v6->Buffer;
  v15 = v9;
  p_Length = &v6->Length;
  if ( v6->Length <= (unsigned __int16)v9 || (v17 = 1, **p_Buffer != 46) )
  {
    v17 = v9;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v18 = v9;
      if ( v15 >= *p_Length >> 1 )
      {
        goto LABEL_17;
      }
      v19 = v15++;
      v20 = (*p_Buffer)[v19];
      v18 = v20;
      Char[0] = v20;
      if ( v20 <= 0x20u )
      {
        goto LABEL_63;
      }
      if ( v20 >= 0x7Fu )
      {
        if ( !AllowExtendedCharacters )
        {
          goto LABEL_63;
        }
        IsValidOemCharacter = RtlIsValidOemCharacter(Char);
        v9 = 0LL;
        if ( !IsValidOemCharacter )
        {
          goto LABEL_63;
        }
        v18 = Char[0];
        p_Length = &v73->Length;
      }
      if ( v18 != 46 )
      {
        break;
      }
      if ( !v17 )
      {
LABEL_13:
        v21 = *((_DWORD *)RtlFatIllegalTable + ((unsigned __int64)v18 >> 5));
        if ( _bittest(&v21, v18 & 0x1F) )
        {
          v18 = 95;
        }
        goto LABEL_15;
      }
LABEL_63:
      p_Length = &v73->Length;
    }
    if ( v18 < 0x80u )
    {
      goto LABEL_13;
    }
LABEL_15:
    if ( (unsigned __int16)(v18 - 97) <= 0x19u )
    {
      v18 -= 32;
    }
LABEL_17:
    if ( !v18 )
    {
      break;
    }
    v22 = v15;
    v17 = v9;
    if ( v18 != 46 )
    {
      v22 = v13;
    }
    v13 = v22;
  }
  v23 = v9;
  v5 = (PGENERATE_NAME_CONTEXT)v76[0];
  v24 = v9;
  if ( (_DWORD)v13 == *p_Length >> 1 )
  {
    v13 = 0xFFFFFFFFLL;
  }
  *(_BYTE *)(v76[0] + 3LL) = v9;
  while ( 1 )
  {
    v25 = v9;
    if ( v23 < *p_Length >> 1 )
    {
      v26 = v23++;
      v27 = (*p_Buffer)[v26];
      v25 = v27;
      Char[0] = v27;
      if ( v27 <= 0x20u )
      {
        goto LABEL_38;
      }
      if ( v27 >= 0x7Fu )
      {
        if ( !AllowExtendedCharacters || (v58 = RtlIsValidOemCharacter(Char), v9 = 0LL, !v58) )
        {
LABEL_38:
          p_Length = &v73->Length;
          continue;
        }
        v25 = Char[0];
        p_Length = &v73->Length;
      }
      if ( v25 == 46 )
      {
        goto LABEL_38;
      }
      if ( v25 < 0x80u )
      {
        v28 = *((_DWORD *)RtlFatIllegalTable + ((unsigned __int64)v25 >> 5));
        if ( _bittest(&v28, v25 & 0x1F) )
        {
          v25 = 95;
        }
      }
      if ( (unsigned __int16)(v25 - 97) <= 0x19u )
      {
        v25 -= 32;
      }
    }
    if ( !v25 )
    {
      break;
    }
    if ( v23 >= (unsigned int)v13 )
    {
      break;
    }
    NameLength = v5->NameLength;
    if ( NameLength >= 6u )
    {
      break;
    }
    if ( v70 != (_BYTE)v9 )
    {
      if ( v25 <= 0x7Fu || (v45 = 2, !HIBYTE(*(_WORD *)(v74 + 2LL * v25))) )
      {
        v45 = 1;
      }
      v24 += v45;
      if ( v24 > 6 )
      {
        v30 = v70;
        goto LABEL_41;
      }
    }
    v5->NameBuffer[NameLength] = v25;
    ++v5->NameLength;
  }
  v30 = v70;
  if ( !v70 )
  {
    v24 = v5->NameLength;
  }
LABEL_41:
  if ( v24 <= 2 )
  {
    v60 = RtlComputeLfnChecksum(p_Length);
    v5->Checksum = v60;
    v61 = v9;
    do
    {
      v62 = 48;
      if ( (v60 & 0xFu) > 9 )
      {
        v62 = 55;
      }
      v63 = v61 + v5->NameLength;
      v64 = (v60 & 0xF) + v62;
      v60 >>= 4;
      ++v61;
      v5->NameBuffer[v63] = v64;
    }
    while ( v61 < 4 );
    v5->NameLength += 4;
    v5->ChecksumInserted = 1;
  }
  if ( (_DWORD)v13 != -1 )
  {
    v46 = 1;
    v5->ExtensionBuffer[0] = 46;
    v5->ExtensionLength = 1;
    while ( 1 )
    {
      v47 = v9;
      if ( (unsigned int)v13 >= *p_Length >> 1 )
      {
        goto LABEL_75;
      }
      v48 = (*p_Buffer)[v13];
      v13 = (unsigned int)(v13 + 1);
      v47 = v48;
      Char[0] = v48;
      if ( v48 <= 0x20u )
      {
        goto LABEL_79;
      }
      if ( v48 < 0x7Fu )
      {
        goto LABEL_69;
      }
      if ( AllowExtendedCharacters && (v59 = RtlIsValidOemCharacter(Char), v9 = 0LL, v59) )
      {
        v47 = Char[0];
        p_Length = &v73->Length;
LABEL_69:
        if ( v47 == 46 )
        {
          goto LABEL_79;
        }
        if ( v47 < 0x80u )
        {
          v49 = *((_DWORD *)RtlFatIllegalTable + ((unsigned __int64)v47 >> 5));
          if ( _bittest(&v49, v47 & 0x1F) )
          {
            v47 = 95;
          }
        }
        if ( (unsigned __int16)(v47 - 97) <= 0x19u )
        {
          v47 -= 32;
        }
LABEL_75:
        if ( !v47 )
        {
          goto LABEL_44;
        }
        ExtensionLength = v5->ExtensionLength;
        if ( (unsigned int)ExtensionLength >= 4 )
        {
          goto LABEL_85;
        }
        if ( v30 )
        {
          if ( v47 <= 0x7Fu || (v51 = 2, !HIBYTE(*(_WORD *)(v74 + 2LL * v47))) )
          {
            v51 = 1;
          }
          v46 += v51;
          if ( v46 > 4 )
          {
LABEL_85:
            v6 = (UNICODE_STRING *)v73;
            v4 = v71;
            if ( BYTE2(NlsMbCodePageTag) != (_BYTE)v9 )
            {
              v5->ExtensionBuffer[(unsigned int)(ExtensionLength - 1)] = 126;
            }
            goto LABEL_45;
          }
        }
        v5->ExtensionBuffer[ExtensionLength] = v47;
        ++v5->ExtensionLength;
      }
      else
      {
LABEL_79:
        p_Length = &v73->Length;
      }
    }
  }
  v5->ExtensionLength = v9;
LABEL_44:
  v4 = v71;
  v6 = (UNICODE_STRING *)v73;
LABEL_45:
  v31 = v70;
  v32 = v5->LastIndexValue + 1;
  v5->LastIndexValue = v32;
  if ( v32 > 4 && v5->ChecksumInserted == (_BYTE)v9 )
  {
    v52 = RtlComputeLfnChecksum(&v6->Length);
    v5->Checksum = v52;
    v54 = (unsigned int)(2 - v53);
    v55 = v52;
    while ( (unsigned int)v54 < 6 - v53 )
    {
      v56 = 48;
      if ( (v55 & 0xFu) > 9 )
      {
        v56 = 55;
      }
      v5->NameBuffer[v54] = (v55 & 0xF) + v56;
      v54 = (unsigned int)(v54 + 1);
      v55 >>= 4;
    }
    v5->LastIndexValue = 1;
    v5->NameLength = 6 - v53;
    v9 = 0LL;
    v5->ChecksumInserted = 1;
    v32 = 1;
  }
  v33 = 1;
  do
  {
    if ( !v32 )
    {
      break;
    }
    v34 = 8 - v33++;
    v35 = v9;
    v36 = v32 % 0xA + 48;
    v32 /= 0xAu;
    *((_WORD *)v76 + v34) = v36;
    if ( v36 == 57 )
    {
      v35 = v4;
    }
    v4 = v35;
  }
  while ( v33 <= 7 );
  v37 = v5->NameLength;
  v38 = &v75->Length;
  v39 = v5->NameLength;
  v71 = v4;
  v40 = (_WORD *)v76 + 8 - v33;
  *v40 = 126;
  if ( (unsigned __int8)(v39 - 1) > 0xBu )
  {
    v42 = v9;
    v41 = v9;
  }
  else
  {
    memmove(*((void **)v38 + 1), v5->NameBuffer, 2LL * v37);
    v41 = v5->NameLength;
    v42 = 2 * v5->NameLength;
  }
  *v38 = v42;
  memmove((void *)(*((_QWORD *)v38 + 1) + 2 * v41), v40, 2 * v33);
  *v38 += 2 * v33;
  v43 = v5->ExtensionLength;
  if ( v43 )
  {
    memmove((void *)(*((_QWORD *)v38 + 1) + 2 * ((unsigned __int64)*v38 >> 1)), v5->ExtensionBuffer, 2 * v43);
    *v38 += 2 * LOWORD(v5->ExtensionLength);
  }
  if ( !v71 )
  {
    return 0;
  }
  v65 = v5->NameLength;
  if ( v31 )
  {
    v66 = 0LL;
    v67 = 0;
    if ( v65 )
    {
      do
      {
        if ( v5->NameBuffer[v66] <= 0x7Fu || (v68 = 2, !HIBYTE(*(_WORD *)(v74 + 2LL * v5->NameBuffer[v66]))) )
        {
          v68 = 1;
        }
        v67 += v68;
        if ( v67 > 7 - v33 )
        {
          break;
        }
        v66 = (unsigned int)(v66 + 1);
      }
      while ( (unsigned int)v66 < v5->NameLength );
    }
  }
  else
  {
    LOBYTE(v66) = v65 - 1;
  }
  result = 0;
  v5->NameLength = v66;
  if ( !(_BYTE)v66 )
  {
    return STATUS_FILE_SYSTEM_LIMITATION;
  }
  return result;
}
