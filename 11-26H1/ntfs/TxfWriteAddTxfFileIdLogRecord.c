/*
 * XREFs of TxfWriteAddTxfFileIdLogRecord @ 0x140196AB4
 * Callers:
 *     TxfAddTxfFileId @ 0x140196698 (TxfAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteAddTxfFileIdLogRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned __int16 *a5)
{
  _WORD *PoolWithTag; // rdi
  __int64 v10; // rbx
  _WORD v12[2]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-84h] BYREF
  _WORD *v14; // [rsp+58h] [rbp-80h]
  _WORD *v15; // [rsp+60h] [rbp-78h] BYREF
  int v16; // [rsp+68h] [rbp-70h]

  v13 = 104;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x6946744Eu);
  v14 = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v15 = PoolWithTag;
  v16 = 104;
  v12[0] = 1;
  *PoolWithTag = 1;
  *((_DWORD *)PoolWithTag + 1) = 11;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a3 + 312);
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a3 + 8);
  *((_DWORD *)PoolWithTag + 25) |= (*(_DWORD *)(a3 + 176) >> 28) & 1;
  TxfAddFileIdentityToLogRec(a1, (int)&v15, (int)v12, (int)&v13, (__int64)(PoolWithTag + 40), a4);
  TxfAddUnicodeStringToLogRec((__int64)&v15, v12, &v13, PoolWithTag + 48, a5);
  v10 = TxfTransWriteLogArray(
          a2,
          (unsigned int)&v15,
          v12[0],
          0,
          a1,
          1,
          1,
          (*(_DWORD *)(a2 + 16) & 0x2000000) != 0 ? v13 : 0,
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
