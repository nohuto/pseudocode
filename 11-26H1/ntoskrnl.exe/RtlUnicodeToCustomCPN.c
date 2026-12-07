/*
 * XREFs of RtlUnicodeToCustomCPN
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeToOemN
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToCustomCPN(
        PCPTABLEINFO CustomCP,
        PCH CustomCPString,
        ULONG MaxBytesInCustomCPString,
        PULONG BytesInCustomCPString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v7; // eax
  PCH v8; // r10
  ULONG v9; // r11d
  _WORD *WideCharTable; // rbx
  PWCH v11; // r8
  __int16 v12; // r9
  PWCH v14; // rsi
  unsigned int v15; // r9d
  _BYTE *v16; // rdi
  __int64 i; // rbx
  unsigned int v18; // ecx
  ULONG *v19; // r8
  NTSTATUS v20; // ebx
  char v21; // [rsp+40h] [rbp+8h] BYREF

  v7 = MaxBytesInCustomCPString;
  v8 = CustomCPString;
  if ( !CustomCP || CustomCP->CodePage == 0xFDE9 )
  {
    v19 = (ULONG *)&v21;
    if ( BytesInCustomCPString )
    {
      v19 = BytesInCustomCPString;
    }
    v20 = 0;
    if ( BytesInUnicodeString )
    {
      if ( RtlUnicodeToUTF8N(CustomCPString, v7, v19, UnicodeString, BytesInUnicodeString) == STATUS_BUFFER_TOO_SMALL )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
      return v20;
    }
    else
    {
      *v19 = 0;
      return 0;
    }
  }
  else
  {
    v9 = BytesInUnicodeString >> 1;
    if ( CustomCP->DBCSCodePage )
    {
      WideCharTable = CustomCP->WideCharTable;
      if ( BytesInUnicodeString >= 2 )
      {
        v11 = UnicodeString;
        while ( v7 )
        {
          v12 = WideCharTable[*v11];
          if ( HIBYTE(v12) )
          {
            v18 = v7--;
            if ( v18 < 2 )
            {
              break;
            }
            *v8++ = HIBYTE(v12);
          }
          *v8 = v12;
          ++v11;
          ++v8;
          --v7;
          if ( !--v9 )
          {
            break;
          }
        }
      }
      if ( BytesInCustomCPString )
      {
        *BytesInCustomCPString = (_DWORD)v8 - (_DWORD)CustomCPString;
      }
    }
    else
    {
      v14 = UnicodeString;
      v15 = MaxBytesInCustomCPString;
      if ( v9 < MaxBytesInCustomCPString )
      {
        v15 = BytesInUnicodeString >> 1;
      }
      if ( BytesInCustomCPString )
      {
        *BytesInCustomCPString = v15;
      }
      v16 = CustomCP->WideCharTable;
      for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
      {
        CustomCPString[i] = v16[v14[i]];
      }
    }
    return v7 < v9 ? 0x80000005 : 0;
  }
}
