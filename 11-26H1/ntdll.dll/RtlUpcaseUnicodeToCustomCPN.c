/*
 * XREFs of RtlUpcaseUnicodeToCustomCPN
 * Callers:
 *     <none>
 * Callees:
 *     NLS_UPCASE
 */

NTSTATUS RtlUpcaseUnicodeToCustomCPN(
        PCPTABLEINFO CustomCP,
        PCH CustomCPString,
        ULONG MaxBytesInCustomCPString,
        PULONG BytesInCustomCPString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v6; // esi
  __int64 v7; // rax
  ULONG v8; // r14d
  PULONG v9; // rbx
  PCH v10; // rdi
  ULONG v12; // ebp
  _BYTE *v13; // r13
  ULONG v14; // r12d
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // r11
  int v18; // r13d
  unsigned __int16 *DBCSOffsets; // r12
  PWCH v20; // rbp
  __int64 v21; // rbx
  _WORD *WideCharTable; // r13
  unsigned __int16 v23; // cx
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  __int16 v26; // dx
  unsigned int v27; // eax
  int v29; // [rsp+28h] [rbp-40h]

  v6 = MaxBytesInCustomCPString;
  v7 = qword_1801C3038;
  v8 = BytesInUnicodeString >> 1;
  v9 = BytesInCustomCPString;
  v10 = CustomCPString;
  if ( CustomCP->DBCSCodePage )
  {
    v18 = (int)CustomCPString;
    DBCSOffsets = CustomCP->DBCSOffsets;
    v29 = (int)CustomCPString;
    if ( BytesInUnicodeString >= 2 )
    {
      v20 = UnicodeString;
      v21 = qword_1801C3038;
      WideCharTable = CustomCP->WideCharTable;
      do
      {
        if ( !v6 )
        {
          break;
        }
        v23 = WideCharTable[*v20];
        v24 = HIBYTE(v23);
        if ( DBCSOffsets[v24] )
        {
          v25 = NLS_UPCASE(v21, DBCSOffsets[(unsigned __int8)v23 + (unsigned __int64)DBCSOffsets[v24]]);
        }
        else
        {
          v25 = NLS_UPCASE(v21, CustomCP->MultiByteTable[(unsigned __int8)v23]);
        }
        v26 = WideCharTable[v25];
        if ( HIBYTE(v26) )
        {
          v27 = v6--;
          if ( v27 < 2 )
          {
            break;
          }
          *v10++ = HIBYTE(v26);
        }
        *v10 = v26;
        --v6;
        ++v20;
        ++v10;
        --v8;
      }
      while ( v8 );
      v9 = BytesInCustomCPString;
      v18 = v29;
    }
    if ( v9 )
    {
      *v9 = (_DWORD)v10 - v18;
    }
  }
  else
  {
    v12 = MaxBytesInCustomCPString;
    if ( v8 < MaxBytesInCustomCPString )
    {
      v12 = BytesInUnicodeString >> 1;
    }
    if ( BytesInCustomCPString )
    {
      *BytesInCustomCPString = v12;
    }
    v13 = CustomCP->WideCharTable;
    v14 = 0;
    if ( v12 )
    {
      v15 = v7;
      do
      {
        v16 = v14;
        v17 = (unsigned __int16)NLS_UPCASE(v15, CustomCP->MultiByteTable[(unsigned __int8)v13[UnicodeString[v14++]]]);
        v10[v16] = v13[v17];
      }
      while ( v14 < v12 );
      v6 = MaxBytesInCustomCPString;
      v8 = BytesInUnicodeString >> 1;
    }
  }
  return v6 < v8 ? 0x80000005 : 0;
}
