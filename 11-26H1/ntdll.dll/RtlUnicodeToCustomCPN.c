/*
 * XREFs of RtlUnicodeToCustomCPN
 * Callers:
 *     RtlUnicodeStringToOemString
 *     RtlUnicodeToOemN
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS RtlUnicodeToCustomCPN(
        PCPTABLEINFO CustomCP,
        PCH CustomCPString,
        ULONG MaxBytesInCustomCPString,
        PULONG BytesInCustomCPString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v6; // r10d
  PCH v7; // r11
  ULONG v8; // eax
  PWCH v9; // rsi
  unsigned int v10; // ebx
  _BYTE *v11; // r9
  __int64 i; // rdi
  _WORD *WideCharTable; // rsi
  int v15; // edi
  PWCH v16; // rdx
  __int16 v17; // bx
  ULONG *v18; // r8
  NTSTATUS v19; // edi
  unsigned int v20; // ecx
  char v21; // [rsp+40h] [rbp+8h] BYREF

  v6 = MaxBytesInCustomCPString;
  v7 = CustomCPString;
  if ( !CustomCP || CustomCP->CodePage == 0xFDE9 )
  {
    v18 = (ULONG *)&v21;
    if ( BytesInCustomCPString )
    {
      v18 = BytesInCustomCPString;
    }
    v19 = 0;
    if ( BytesInUnicodeString )
    {
      if ( RtlUnicodeToUTF8N(CustomCPString, v6, v18, UnicodeString, BytesInUnicodeString) == STATUS_BUFFER_TOO_SMALL )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      return v19;
    }
    else
    {
      *v18 = 0;
      return 0;
    }
  }
  else
  {
    v8 = BytesInUnicodeString >> 1;
    if ( CustomCP->DBCSCodePage )
    {
      WideCharTable = CustomCP->WideCharTable;
      v15 = (int)CustomCPString;
      if ( BytesInUnicodeString >= 2 )
      {
        v16 = UnicodeString;
        while ( v6 )
        {
          v17 = WideCharTable[*v16];
          if ( HIBYTE(v17) )
          {
            v20 = v6--;
            if ( v20 < 2 )
            {
              break;
            }
            *v7++ = HIBYTE(v17);
          }
          *v7 = v17;
          ++v16;
          ++v7;
          --v6;
          if ( !--v8 )
          {
            break;
          }
        }
      }
      if ( BytesInCustomCPString )
      {
        *BytesInCustomCPString = (_DWORD)v7 - v15;
      }
    }
    else
    {
      v9 = UnicodeString;
      v10 = MaxBytesInCustomCPString;
      if ( v8 < MaxBytesInCustomCPString )
      {
        v10 = BytesInUnicodeString >> 1;
      }
      if ( BytesInCustomCPString )
      {
        *BytesInCustomCPString = v10;
      }
      v11 = CustomCP->WideCharTable;
      for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
      {
        CustomCPString[i] = v11[v9[i]];
      }
    }
    return v6 < v8 ? 0x80000005 : 0;
  }
}
