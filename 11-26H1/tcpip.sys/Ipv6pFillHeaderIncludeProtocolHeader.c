/*
 * XREFs of Ipv6pFillHeaderIncludeProtocolHeader
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pUpdateProtocolHeader
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv6pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, _NET_BUFFER *a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v8; // rsi
  __int64 result; // rax
  char *v10; // rax
  char *v11; // r14
  int v12; // r15d
  ULONG v13; // r15d
  char *MappedSystemVa; // rax
  char *v15; // r12
  ULONG v16; // r13d
  __int64 v17; // rcx
  _MDL *CurrentMdl; // rcx
  __int16 v19; // ax

  v8 = (_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a2 + 6);
    v11 = 0LL;
    v15 = 0LL;
    v16 = 40;
    NetioAdvanceNetBuffer(a3, 0x28u);
    while ( (unsigned __int8)v5 <= 0x3Cu )
    {
      v17 = 0x1008180000000001LL;
      if ( !_bittest64(&v17, v5) )
      {
        break;
      }
      CurrentMdl = a3->CurrentMdl;
      v19 = CurrentMdl->MdlFlags & 5;
      if ( (_BYTE)v5 == 44 )
      {
        v13 = 8;
        if ( v19 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v15 = &MappedSystemVa[a3->CurrentMdlOffset];
        LOBYTE(v5) = *v15;
      }
      else
      {
        if ( v19 )
        {
          v10 = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          v10 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v11 = &v10[a3->CurrentMdlOffset];
        v12 = (unsigned __int8)v11[1];
        if ( (_BYTE)v5 == 51 )
        {
          v13 = 4 * v12 + 8;
        }
        else
        {
          v13 = 8 * v12 + 8;
        }
        LOBYTE(v5) = *v11;
      }
      NetioAdvanceNetBuffer(a3, v13);
      v16 += v13;
    }
    if ( v11 )
    {
      *v11 = a5;
    }
    else if ( v15 )
    {
      *v15 = a5;
    }
    else
    {
      *(_BYTE *)(a2 + 6) = a5;
    }
    NetioRetreatNetBuffer(a3, v16, 0);
    v8 = (_QWORD *)a1;
  }
  Ipv6pUpdateProtocolHeader((__int64)v8, a2, (__int64)a3);
  v8[35] = a2;
  v8[33] = a2 + 8;
  result = a2 + 24;
  v8[31] = a2 + 24;
  return result;
}
