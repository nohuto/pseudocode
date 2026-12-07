/*
 * XREFs of CmpDoReadTxRBigLogRecord
 * Callers:
 *     CmpRmReDoPhase
 * Callees:
 *     CmpAllocatePool
 *     CmpVerifyBigLogRecordChunk
 *     CmSiFreeMemory
 *     memmove
 */

__int64 __fastcall CmpDoReadTxRBigLogRecord(void *a1, void *a2, ULONG a3, struct _PRIVILEGE_SET **a4, unsigned int *a5)
{
  _DWORD *v5; // rdi
  int v6; // ebx
  unsigned int v7; // r15d
  struct _PRIVILEGE_SET *Pool; // rax
  struct _PRIVILEGE_SET *v9; // rsi
  int v10; // r12d
  struct _PRIVILEGE_SET *v11; // r13
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v15; // [rsp+40h] [rbp-38h]
  PVOID ppvBuffer; // [rsp+48h] [rbp-30h] BYREF
  CLFS_LSN plsnRecord; // [rsp+50h] [rbp-28h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+58h] [rbp-20h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+60h] [rbp-18h] BYREF
  __int64 v20; // [rsp+68h] [rbp-10h]
  ULONG pcbBuffer; // [rsp+C8h] [rbp+50h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+D0h] [rbp+58h] BYREF
  struct _PRIVILEGE_SET **v24; // [rsp+D8h] [rbp+60h]

  v24 = a4;
  ppvBuffer = a2;
  v5 = a2;
  plsnUndoNext.ullOffset = 0LL;
  plsnPrevious.ullOffset = 0LL;
  plsnRecord.ullOffset = 0LL;
  peRecordType = 0;
  pcbBuffer = a3;
  v6 = CmpVerifyBigLogRecordChunk((int *)a2, a3);
  if ( v6 >= 0 )
  {
    v7 = v5[1];
    v15 = v5[12];
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, v7, 0x20204D43u);
    v9 = Pool;
    if ( Pool )
    {
      v10 = 0;
      v11 = Pool;
      v12 = v7;
      while ( v5[13] == v10 )
      {
        v13 = v5[14];
        if ( v13 > v12 )
        {
          break;
        }
        v20 = (unsigned int)v5[14];
        memmove(v11, v5 + 16, v13);
        v12 -= v13;
        if ( ++v10 >= v15 )
        {
          if ( !v12 )
          {
            v6 = 0;
            *v24 = v9;
            *a5 = v7;
            return (unsigned int)v6;
          }
          break;
        }
        peRecordType = 1;
        v6 = ClfsReadNextLogRecord(
               a1,
               &ppvBuffer,
               &pcbBuffer,
               &peRecordType,
               0LL,
               &plsnUndoNext,
               &plsnPrevious,
               &plsnRecord);
        if ( v6 < 0 )
        {
          goto LABEL_14;
        }
        v5 = ppvBuffer;
        v6 = CmpVerifyBigLogRecordChunk((int *)ppvBuffer, pcbBuffer);
        if ( v6 < 0 )
        {
          goto LABEL_14;
        }
        v11 = (struct _PRIVILEGE_SET *)((char *)v11 + v20);
      }
      v6 = -1073741762;
LABEL_14:
      CmSiFreeMemory(v9);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
