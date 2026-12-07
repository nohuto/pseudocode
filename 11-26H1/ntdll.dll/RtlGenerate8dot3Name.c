/*
 * XREFs of RtlGenerate8dot3Name
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetNextWchar
 *     memmove
 *     RtlComputeLfnChecksum
 *     RtlpIsUtf8Process
 */

NTSTATUS RtlGenerate8dot3Name(
        PCUNICODE_STRING Name,
        BOOLEAN AllowExtendedCharacters,
        PGENERATE_NAME_CONTEXT Context,
        PUNICODE_STRING Name8dot3)
{
  char IsUtf8Process; // al
  __int64 v8; // r8
  ULONG v9; // r10d
  bool v10; // al
  unsigned int v11; // esi
  char v12; // r8
  __int16 NextWchar; // ax
  unsigned int i; // edi
  bool v15; // zf
  WCHAR v16; // ax
  WCHAR v17; // dx
  unsigned int v18; // edi
  WCHAR v19; // ax
  WCHAR v20; // dx
  int v21; // eax
  WCHAR v22; // ax
  ULONG v23; // r9d
  USHORT v24; // ax
  int v25; // r9d
  __int64 v26; // r8
  USHORT v27; // r10
  char v28; // r12
  unsigned int v29; // edi
  __int64 v30; // rax
  char v31; // cl
  __int16 v32; // r8
  unsigned __int16 *p_Length; // r15
  unsigned __int8 v34; // al
  _WORD *v35; // r14
  unsigned __int16 v36; // ax
  __int64 NameLength; // rcx
  ULONG ExtensionLength; // eax
  UCHAR v39; // al
  unsigned int v40; // edx
  __int16 v41; // cx
  unsigned int v42; // r8d
  int v43; // eax
  NTSTATUS result; // eax
  USHORT v45; // r9
  unsigned int v46; // r8d
  __int16 v47; // dx
  __int64 v48; // rax
  WCHAR v49; // dx
  int v50; // eax
  signed __int32 v51[8]; // [rsp+0h] [rbp-60h] BYREF
  char v52; // [rsp+20h] [rbp-40h]
  char v53; // [rsp+21h] [rbp-3Fh]
  unsigned int v54; // [rsp+24h] [rbp-3Ch] BYREF
  _WORD *WideCharTable; // [rsp+28h] [rbp-38h]
  unsigned int v56; // [rsp+30h] [rbp-30h] BYREF
  PUNICODE_STRING v57; // [rsp+38h] [rbp-28h]
  _WORD v58[8]; // [rsp+40h] [rbp-20h] BYREF

  v57 = Name8dot3;
  v53 = 1;
  IsUtf8Process = RtlpIsUtf8Process((_BYTE)Name);
  LOBYTE(v9) = 0;
  if ( IsUtf8Process )
  {
    v10 = 0;
    WideCharTable = 0LL;
  }
  else
  {
    _InterlockedOr(v51, 0);
    v10 = CodePageTable.DBCSCodePage != 0;
    WideCharTable = CodePageTable.WideCharTable;
  }
  if ( !AllowExtendedCharacters || (v52 = 1, !v10) )
  {
    v52 = 0;
  }
  if ( !*(_BYTE *)(v8 + 3) )
  {
    v11 = -1;
    v54 = 0;
    if ( !Name->Length || (v12 = 1, *Name->Buffer != 46) )
    {
      v12 = 0;
    }
    NextWchar = GetNextWchar(&Name->Length, &v54, v12, AllowExtendedCharacters);
    for ( i = 0; NextWchar; NextWchar = GetNextWchar(&Name->Length, &v54, 0, AllowExtendedCharacters) )
    {
      if ( NextWchar == 46 )
      {
        v11 = v54;
      }
    }
    v15 = v11 == Name->Length >> 1;
    v54 = 0;
    Context->NameLength = 0;
    if ( v15 )
    {
      v11 = -1;
    }
    v56 = v11;
    while ( 1 )
    {
      v16 = GetNextWchar(&Name->Length, &v54, 1, AllowExtendedCharacters);
      v9 = 0;
      v17 = v16;
      if ( !v16 || v54 >= v11 || Context->NameLength >= 6u )
      {
        break;
      }
      if ( v52 )
      {
        if ( v16 <= 0x7Fu || (v50 = 2, !HIBYTE(WideCharTable[v17])) )
        {
          v50 = 1;
        }
        i += v50;
        if ( i > 6 )
        {
          goto LABEL_15;
        }
      }
      Context->NameBuffer[Context->NameLength++] = v17;
    }
    if ( !v52 )
    {
      i = Context->NameLength;
    }
LABEL_15:
    if ( i <= 2 )
    {
      v45 = RtlComputeLfnChecksum(&Name->Length);
      Context->Checksum = v45;
      v46 = v9;
      do
      {
        v47 = 48;
        if ( (v45 & 0xFu) > 9 )
        {
          v47 = 55;
        }
        v48 = v46 + Context->NameLength;
        v49 = (v45 & 0xF) + v47;
        v45 >>= 4;
        ++v46;
        Context->NameBuffer[v48] = v49;
      }
      while ( v46 < 4 );
      Context->NameLength += 4;
      Context->CheckSumInserted = 1;
    }
    if ( v11 == -1 )
    {
      Context->ExtensionLength = v9;
    }
    else
    {
      Context->ExtensionBuffer[0] = 46;
      Context->ExtensionLength = 1;
      v18 = 1;
      v19 = GetNextWchar(&Name->Length, &v56, 1, AllowExtendedCharacters);
      LOBYTE(v9) = 0;
      v20 = v19;
      if ( v19 )
      {
        while ( Context->ExtensionLength < 4 )
        {
          if ( !v52 )
          {
            goto LABEL_84;
          }
          if ( v20 <= 0x7Fu || (v21 = 2, !HIBYTE(WideCharTable[v20])) )
          {
            v21 = 1;
          }
          v18 += v21;
          if ( v18 <= 4 )
          {
LABEL_84:
            Context->ExtensionBuffer[Context->ExtensionLength++] = v20;
            v22 = GetNextWchar(&Name->Length, &v56, 1, AllowExtendedCharacters);
            LOBYTE(v9) = 0;
            v20 = v22;
            if ( v22 )
            {
              continue;
            }
          }
          if ( !v20 )
          {
            goto LABEL_26;
          }
          break;
        }
        Context->ExtensionBuffer[Context->ExtensionLength - 1] = 126;
      }
    }
  }
LABEL_26:
  v23 = Context->LastIndexValue + 1;
  Context->LastIndexValue = v23;
  if ( v23 > 4 && Context->CheckSumInserted == (_BYTE)v9 )
  {
    v24 = RtlComputeLfnChecksum(&Name->Length);
    Context->Checksum = v24;
    v26 = (unsigned int)(2 - v25);
    v27 = v24;
    while ( (unsigned int)v26 < 6 - v25 )
    {
      v41 = 48;
      if ( (v27 & 0xFu) > 9 )
      {
        v41 = 55;
      }
      Context->NameBuffer[v26] = (v27 & 0xF) + v41;
      v26 = (unsigned int)(v26 + 1);
      v27 >>= 4;
    }
    Context->LastIndexValue = 1;
    Context->NameLength = 6 - v25;
    v23 = 1;
    Context->CheckSumInserted = 1;
  }
  v28 = v53;
  v29 = 1;
  do
  {
    if ( !v23 )
    {
      break;
    }
    v30 = 8 - v29++;
    v31 = 0;
    v32 = v23 % 0xA + 48;
    v23 /= 0xAu;
    v58[v30] = v32;
    if ( v32 == 57 )
    {
      v31 = v28;
    }
    v28 = v31;
  }
  while ( v29 <= 7 );
  p_Length = &v57->Length;
  v34 = Context->NameLength - 1;
  v35 = &v58[8 - v29];
  *v35 = 126;
  if ( v34 <= 0xBu )
  {
    memmove(*((void **)p_Length + 1), Context->NameBuffer, 2LL * Context->NameLength);
    NameLength = Context->NameLength;
    v36 = 2 * Context->NameLength;
  }
  else
  {
    v36 = 0;
    NameLength = 0LL;
  }
  *p_Length = v36;
  memmove((void *)(*((_QWORD *)p_Length + 1) + 2 * NameLength), v35, 2 * v29);
  *p_Length += 2 * v29;
  ExtensionLength = Context->ExtensionLength;
  if ( ExtensionLength )
  {
    memmove(
      (void *)(*((_QWORD *)p_Length + 1) + 2 * ((unsigned __int64)*p_Length >> 1)),
      Context->ExtensionBuffer,
      2 * ExtensionLength);
    *p_Length += 2 * LOWORD(Context->ExtensionLength);
  }
  if ( !v28 )
  {
    return 0;
  }
  v39 = Context->NameLength;
  if ( v52 )
  {
    v40 = 0;
    v42 = 0;
    if ( v39 )
    {
      do
      {
        if ( Context->NameBuffer[v40] <= 0x7Fu || (v43 = 2, !HIBYTE(WideCharTable[Context->NameBuffer[v40]])) )
        {
          v43 = 1;
        }
        v42 += v43;
        if ( v42 > 7 - v29 )
        {
          break;
        }
        ++v40;
      }
      while ( v40 < Context->NameLength );
    }
  }
  else
  {
    LOBYTE(v40) = v39 - 1;
  }
  Context->NameLength = v40;
  result = 0;
  if ( !(_BYTE)v40 )
  {
    return STATUS_FILE_SYSTEM_LIMITATION;
  }
  return result;
}
