/*
 * XREFs of RtlCustomCPToUnicodeN
 * Callers:
 *     RtlOemToUnicodeN
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlCustomCPToUnicodeN(
        PCPTABLEINFO CustomCP,
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCH CustomCPString,
        ULONG BytesInCustomCPString)
{
  PWCH v9; // rdi
  ULONG v10; // r10d
  ULONG v11; // eax
  PCH v12; // rsi
  ULONG v13; // r9d
  unsigned __int16 *MultiByteTable; // r11
  __int64 i; // rbx
  PCH v17; // r9
  int v18; // esi
  unsigned __int16 *DBCSOffsets; // r14
  __int64 v20; // rdx
  ULONG v21; // ebx
  __int64 v22; // rcx
  ULONG *v23; // r8
  NTSTATUS v24; // ebx
  char v25; // [rsp+40h] [rbp+8h] BYREF

  v9 = UnicodeString;
  if ( !CustomCP || CustomCP->CodePage == 0xFDE9 )
  {
    v23 = (ULONG *)&v25;
    if ( BytesInUnicodeString )
    {
      v23 = BytesInUnicodeString;
    }
    v24 = 0;
    if ( BytesInCustomCPString )
    {
      if ( RtlUTF8ToUnicodeN(UnicodeString, MaxBytesInUnicodeString, v23, CustomCPString, BytesInCustomCPString) == STATUS_BUFFER_TOO_SMALL )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      return v24;
    }
    else
    {
      *v23 = 0;
      return 0;
    }
  }
  else
  {
    v10 = BytesInCustomCPString;
    v11 = MaxBytesInUnicodeString >> 1;
    if ( CustomCP->DBCSCodePage )
    {
      v17 = CustomCPString;
      v18 = (int)UnicodeString;
      DBCSOffsets = CustomCP->DBCSOffsets;
      while ( v11 && v10 )
      {
        v20 = (unsigned __int8)*v17;
        v21 = v10;
        --v11;
        --v10;
        v22 = DBCSOffsets[v20];
        if ( (_WORD)v22 )
        {
          if ( !v10 )
          {
            *v9 = 0;
            LODWORD(v9) = (_DWORD)v9 + 2;
            break;
          }
          v10 = v21 - 2;
          *v9++ = DBCSOffsets[v22 + (unsigned __int8)v17[1]];
          v17 += 2;
        }
        else
        {
          *v9++ = CustomCP->MultiByteTable[v20];
          ++v17;
        }
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = (_DWORD)v9 - v18;
      }
    }
    else
    {
      v12 = CustomCPString;
      v13 = BytesInCustomCPString;
      if ( v11 < BytesInCustomCPString )
      {
        v13 = v11;
      }
      if ( BytesInUnicodeString )
      {
        *BytesInUnicodeString = 2 * v13;
      }
      MultiByteTable = CustomCP->MultiByteTable;
      for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
      {
        UnicodeString[i] = MultiByteTable[(unsigned __int8)v12[i]];
      }
    }
    return v11 < v10 ? 0x80000005 : 0;
  }
}
