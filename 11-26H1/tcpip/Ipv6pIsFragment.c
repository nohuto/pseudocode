/*
 * XREFs of Ipv6pIsFragment @ 0x140128610
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 */

char __fastcall Ipv6pIsFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned __int64 v9; // rdi
  struct _NET_BUFFER *v10; // rbx
  ULONG v11; // ebp
  char v12; // r14
  __int64 v15; // rcx
  bool v16; // cf
  _BYTE *DataBuffer; // rax
  int v18; // esi
  ULONG v19; // esi
  PVOID v21; // rax
  _DWORD *v22; // r8
  ULONG DataLength; // r9d
  __int64 Storage; // [rsp+68h] [rbp+10h] BYREF

  v10 = *(struct _NET_BUFFER **)(a2 + 8);
  v11 = 40;
  LOBYTE(v9) = *(_BYTE *)(a3 + 6);
  v12 = 0;
  NetioAdvanceNetBuffer(v10, 0x28u);
  while ( (unsigned __int8)v9 <= 0x3Cu )
  {
    v15 = 0x1008080000000001LL;
    if ( !_bittest64(&v15, v9) )
      break;
    v16 = v10->DataLength < 2;
    LOWORD(Storage) = 0;
    if ( v16 )
      goto LABEL_8;
    DataBuffer = NdisGetDataBuffer(v10, 2u, &Storage, 1u, 0);
    v18 = (unsigned __int8)DataBuffer[1];
    v19 = (_BYTE)v9 == 51 ? 4 * v18 + 8 : 8 * v18 + 8;
    if ( v10->DataLength < v19 )
      goto LABEL_8;
    LOBYTE(v9) = *DataBuffer;
    NetioAdvanceNetBuffer(v10, v19);
    v11 += v19;
  }
  if ( (_BYTE)v9 == 44 )
  {
    Storage = 0LL;
    if ( v10->DataLength >= 8 )
    {
      v21 = NdisGetDataBuffer(v10, 8u, &Storage, 1u, 0);
      v22 = a7;
      v12 = 1;
      *a4 = a3 + 8;
      *a5 = a3 + 24;
      *a6 = *((_DWORD *)v21 + 1);
      *v22 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 1) & 0xF8FF, 8);
      DataLength = v10->DataLength;
      *a8 = DataLength - 8;
      if ( _bittest16((const signed __int16 *)v21 + 1, 8u) )
        *a9 = -1;
      else
        *a9 = *v22 - 8 + DataLength;
    }
  }
LABEL_8:
  NetioRetreatNetBuffer(v10, v11, 0);
  return v12;
}
