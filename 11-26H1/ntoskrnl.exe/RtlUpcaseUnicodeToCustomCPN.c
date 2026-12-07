/*
 * XREFs of RtlUpcaseUnicodeToCustomCPN
 * Callers:
 *     <none>
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlUpcaseUnicodeToCustomCPN(
        PCPTABLEINFO CustomCP,
        PCH CustomCPString,
        ULONG MaxBytesInCustomCPString,
        PULONG BytesInCustomCPString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  PULONG v6; // rbx
  ULONG v7; // esi
  ULONG v10; // r14d
  __int64 v11; // rcx
  ULONG v12; // r8d
  ULONG v13; // ebp
  _BYTE *v14; // r13
  ULONG v15; // r12d
  __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  int v19; // r13d
  unsigned __int16 *DBCSOffsets; // r12
  PWCH v21; // rbp
  __int64 v22; // rbx
  _WORD *WideCharTable; // r13
  unsigned __int16 v24; // cx
  __int64 v25; // r8
  int v26; // edx
  __int16 v27; // dx
  unsigned int v28; // eax
  int v30; // [rsp+28h] [rbp-40h]

  v6 = BytesInCustomCPString;
  v7 = MaxBytesInCustomCPString;
  v10 = BytesInUnicodeString >> 1;
  v11 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  if ( CustomCP->DBCSCodePage )
  {
    v19 = (int)CustomCPString;
    DBCSOffsets = CustomCP->DBCSOffsets;
    v30 = (int)CustomCPString;
    if ( BytesInUnicodeString >= 2 )
    {
      v21 = UnicodeString;
      v22 = v11;
      WideCharTable = CustomCP->WideCharTable;
      do
      {
        if ( !v7 )
        {
          break;
        }
        v24 = WideCharTable[*v21];
        v25 = DBCSOffsets[HIBYTE(v24)];
        if ( (_WORD)v25 )
        {
          v26 = DBCSOffsets[(unsigned __int8)v24 + v25];
        }
        else
        {
          v26 = CustomCP->MultiByteTable[(unsigned __int8)v24];
        }
        v27 = WideCharTable[(unsigned __int16)NLS_UPCASE(v22, v26)];
        if ( HIBYTE(v27) )
        {
          v28 = v7--;
          if ( v28 < 2 )
          {
            break;
          }
          *CustomCPString++ = HIBYTE(v27);
        }
        *CustomCPString = v27;
        --v7;
        ++v21;
        ++CustomCPString;
        --v10;
      }
      while ( v10 );
      v6 = BytesInCustomCPString;
      v19 = v30;
    }
    if ( v6 )
    {
      *v6 = (_DWORD)CustomCPString - v19;
    }
  }
  else
  {
    v13 = v12;
    if ( v10 < v12 )
    {
      v13 = BytesInUnicodeString >> 1;
    }
    if ( v6 )
    {
      *v6 = v13;
    }
    v14 = CustomCP->WideCharTable;
    v15 = 0;
    if ( v13 )
    {
      v16 = v11;
      do
      {
        v17 = v15;
        v18 = NLS_UPCASE(v16, CustomCP->MultiByteTable[(unsigned __int8)v14[UnicodeString[v15++]]]);
        CustomCPString[v17] = v14[v18];
      }
      while ( v15 < v13 );
      v7 = MaxBytesInCustomCPString;
      v10 = BytesInUnicodeString >> 1;
    }
  }
  return v7 < v10 ? 0x80000005 : 0;
}
