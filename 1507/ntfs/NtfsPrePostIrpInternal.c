/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C0007234
 * Callers:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C002014C (NtfsAsyncCachedReadRequest.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0037AD0 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C004A850 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C004A8A0 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C004A8C0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C000B008 (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  __int64 result; // rax
  int v11; // ecx
  unsigned int *v12; // rdx
  _BOOL8 v13; // r8
  __int64 v14; // r9

  v7 = a2;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCleanupFailedTransaction();
  if ( !a4 && (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 3) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 8) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 360, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  result = NtfsCleanupIrpContext(a1, 0LL);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 24);
    v12 = *(unsigned int **)(v7 + 184);
    result = (unsigned int)(v11 - 3);
    if ( (unsigned __int8)(v11 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 25) &= ~1u;
      if ( (*(_BYTE *)(a1 + 25) & 2) != 0 || !a5 )
        goto LABEL_27;
      v13 = (_BYTE)v11 == 3;
    }
    else
    {
      if ( (_BYTE)v11 != 12 || *(_BYTE *)(a1 + 25) != 1 )
      {
        if ( (_BYTE)v11 != 13
          || *(_BYTE *)(a1 + 25)
          || (result = v12[6], (_DWORD)result != 590011) && (_DWORD)result != 589939 )
        {
          if ( (_BYTE)v11 != 20 )
            goto LABEL_27;
          v14 = v12[4];
          v13 = 1LL;
LABEL_26:
          result = NtfsLockUserBuffer(a1, v7, v13, v14);
LABEL_27:
          if ( a3 )
          {
            result = *(_QWORD *)(v7 + 184);
            *(_BYTE *)(result + 3) |= 1u;
          }
          return result;
        }
      }
      v13 = 1LL;
    }
    v14 = v12[2];
    goto LABEL_26;
  }
  return result;
}
