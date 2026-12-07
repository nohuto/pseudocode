/*
 * XREFs of RawReceiveFilterUnderprivilegedDatagram
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall RawReceiveFilterUnderprivilegedDatagram(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _NET_BUFFER *v5; // rdi
  _BYTE *DataBuffer; // rax
  __int64 v7; // r8
  unsigned __int16 v8; // r9
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char IsIcmpErrorForIcmpMessage; // al
  int v19; // edx
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  Storage = 0LL;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v2 + 8), *(_DWORD *)(a2 + 48));
  }
  DataBuffer = NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
  if ( !DataBuffer )
  {
    goto LABEL_10;
  }
  v8 = *(_WORD *)(a1 + 24);
  v9 = 0;
  v10 = (unsigned __int8)*DataBuffer;
  if ( v8 == 2 )
  {
    if ( !*DataBuffer )
    {
      goto LABEL_11;
    }
    v11 = v10 - 3;
    if ( !v11 || (v12 = v11 - 1) == 0 || (unsigned int)(v12 - 7) <= 1 )
    {
      LOBYTE(v7) = 8;
      if ( (unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(2LL, (__int64)v5, v7) )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_10;
  }
  v14 = v10 - 1;
  if ( v14 && (v15 = v14 - 1) != 0 && (v16 = v15 - 1) != 0 && (v17 = v16 - 1) != 0 )
  {
    if ( v17 != 125 )
    {
LABEL_10:
      v9 = -1073741790;
    }
  }
  else
  {
    LOBYTE(v7) = 0x80;
    IsIcmpErrorForIcmpMessage = NetioPhIsIcmpErrorForIcmpMessage(v8, (__int64)v5, v7);
    v19 = 0;
    if ( !IsIcmpErrorForIcmpMessage )
    {
      v19 = -1073741790;
    }
    v9 = v19;
  }
LABEL_11:
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    NetioRetreatNetBuffer(v5, *(_DWORD *)(a2 + 48), 0);
  }
  return v9;
}
