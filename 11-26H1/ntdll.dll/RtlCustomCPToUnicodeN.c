/*
 * XREFs of RtlCustomCPToUnicodeN
 * Callers:
 *     RtlOemToUnicodeN
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS RtlCustomCPToUnicodeN(
        PCPTABLEINFO CustomCP,
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCH CustomCPString,
        ULONG BytesInCustomCPString)
{
  PWCH v7; // r11
  ULONG v8; // ebx
  ULONG v9; // r10d
  PCH v10; // rsi
  ULONG v11; // r8d
  unsigned __int16 *MultiByteTable; // r9
  __int64 i; // rdi
  ULONG *v15; // r8
  NTSTATUS v16; // edi
  unsigned __int16 *DBCSOffsets; // rsi
  PCH v18; // r8
  int v19; // ebp
  __int64 v20; // rdx
  ULONG v21; // edi
  __int64 v22; // rax
  char v23; // [rsp+40h] [rbp+8h] BYREF

  v7 = UnicodeString;
  if ( !CustomCP || CustomCP->CodePage == 0xFDE9 )
  {
    v15 = (ULONG *)&v23;
    if ( BytesInUnicodeString )
    {
      v15 = BytesInUnicodeString;
    }
    v16 = 0;
    if ( BytesInCustomCPString )
    {
      if ( RtlUTF8ToUnicodeN(UnicodeString, MaxBytesInUnicodeString, v15, CustomCPString, BytesInCustomCPString) == STATUS_BUFFER_TOO_SMALL )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      return v16;
    }
    else
    {
      *v15 = 0;
      return 0;
    }
  }
  else
  {
    v8 = BytesInCustomCPString;
    v9 = MaxBytesInUnicodeString >> 1;
    if ( CustomCP->DBCSCodePage )
    {
      DBCSOffsets = CustomCP->DBCSOffsets;
      v18 = CustomCPString;
      v19 = (int)UnicodeString;
      while ( v9 && v8 )
      {
        v20 = (unsigned __int8)*v18;
        v21 = v8;
        --v9;
        --v8;
        v22 = DBCSOffsets[v20];
        if ( (_WORD)v22 )
        {
          if ( !v8 )
          {
            *v7 = 0;
            LODWORD(v7) = (_DWORD)v7 + 2;
            break;
          }
          v8 = v21 - 2;
          *v7++ = DBCSOffsets[v22 + (unsigned __int8)v18[1]];
          v18 += 2;
        }
        else
        {
          *v7++ = CustomCP->MultiByteTable[v20];
          ++v18;
        }
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = (_DWORD)v7 - v19;
      }
    }
    else
    {
      v10 = CustomCPString;
      v11 = BytesInCustomCPString;
      if ( v9 < BytesInCustomCPString )
      {
        v11 = v9;
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = 2 * v11;
      }
      MultiByteTable = CustomCP->MultiByteTable;
      for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
      {
        UnicodeString[i] = MultiByteTable[(unsigned __int8)v10[i]];
      }
    }
    return v9 < v8 ? 0x80000005 : 0;
  }
}
