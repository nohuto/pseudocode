/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x14010F824
 * Callers:
 *     WfpGetConnectionContext @ 0x140017E60 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x14010FA00 (WfpAleGetTupleStateEntry.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x140137128 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct _NET_BUFFER *v6; // rcx
  char v8; // cl
  __int16 v9; // r8
  __int16 v10; // ax
  __int64 v11; // rcx
  char v12; // dl
  __int64 v13; // xmm0_8
  int v14; // eax
  __int64 v15; // xmm0_8
  __int64 v16; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v17[40]; // [rsp+38h] [rbp-51h] BYREF
  _OWORD Storage[2]; // [rsp+60h] [rbp-29h] BYREF
  int v19; // [rsp+80h] [rbp-9h]
  _OWORD v20[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+2Fh]

  result = a1;
  v6 = *(struct _NET_BUFFER **)(a2 + 8);
  v19 = 0;
  v21 = 0LL;
  v16 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  memset(v20, 0, sizeof(v20));
  memset(v17, 0, sizeof(v17));
  if ( (_WORD)result == 2 )
  {
    if ( v6->DataLength < 0x24 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x24u, Storage, 4u, 0);
    if ( !result )
      return result;
    if ( 4 * (*(_BYTE *)(result + 8) & 0xF) != 20 )
      return result;
    v8 = *(_BYTE *)(result + 17);
    if ( v8 != 17 && v8 != 6 )
      return result;
    v9 = *(_WORD *)(result + 28);
    *(_DWORD *)&v17[2] = *(_DWORD *)(result + 24);
    *(_DWORD *)&v17[18] = *(_DWORD *)(result + 20);
    v10 = *(_WORD *)(result + 30);
    *(_WORD *)v17 = 4;
    v17[38] = 6;
    if ( v8 != 6 )
      v17[38] = 17;
  }
  else
  {
    if ( (_WORD)result != 23 )
      return result;
    if ( v6->DataLength < 0x38 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x38u, v20, 4u, 0);
    v11 = result;
    if ( !result )
      return result;
    v12 = *(_BYTE *)(result + 14);
    if ( v12 != 17 && v12 != 6 )
      return result;
    v13 = *(_QWORD *)(result + 36);
    v9 = *(_WORD *)(result + 48);
    *(_WORD *)v17 = 16;
    *(_DWORD *)&v17[2] = *(_DWORD *)(result + 32);
    *(_DWORD *)&v17[14] = *(_DWORD *)(result + 44);
    *(_DWORD *)&v17[18] = *(_DWORD *)(result + 16);
    v14 = *(_DWORD *)(result + 28);
    *(_QWORD *)&v17[6] = v13;
    v15 = *(_QWORD *)(v11 + 20);
    *(_DWORD *)&v17[30] = v14;
    v10 = *(_WORD *)(v11 + 50);
    *(_QWORD *)&v17[22] = v15;
  }
  *(_WORD *)&v17[36] = v9;
  *(_WORD *)&v17[34] = v10;
  result = WfpAleGetTupleStateEntry(v17, 1LL, 0LL, &v16);
  if ( !result )
  {
    if ( v16 )
      return WfpHandOffTupleStateToTemporaryAleEntry(v16, a3, a4);
  }
  return result;
}
