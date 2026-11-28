/*
 * XREFs of IppIsErrorPacket @ 0x140100620
 * Callers:
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

_BOOL8 __fastcall IppIsErrorPacket(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // si
  bool v5; // zf
  struct _NET_BUFFER *v7; // r14
  unsigned int v8; // edi
  __int64 v9; // rdx
  char *DataBuffer; // rax
  char v12; // cl
  _BYTE v13[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-44h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = (*(_BYTE *)(a2 + 185) & 0x40) == 0;
  v14 = 0;
  Storage = 0LL;
  v13[0] = 0;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v5 )
    v8 = *(_DWORD *)(a2 + 48);
  else
    v8 = 0;
  NetioRetreatNetBufferList(v3, v8, 0LL);
  LOBYTE(v9) = 1;
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned int *, _QWORD, _DWORD))(a1 + 264))(
         v7,
         v9,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         v13,
         &v14,
         0LL,
         0) >= 0
    && (v13[0] == 1 || v13[0] == 58)
    && v7->DataLength >= 8 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      v12 = *DataBuffer;
      if ( v13[0] == 1 )
      {
        if ( (unsigned __int8)(v12 - 3) <= 2u || (unsigned __int8)(v12 - 11) <= 1u )
          v4 = 1;
      }
      else
      {
        v4 = v12 >= 0;
      }
    }
  }
  if ( v14 <= v8 )
  {
    if ( v14 < v8 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a2 + 8), v8 - v14);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a2 + 8), v14 - v8, 0LL);
  }
  return v4;
}
