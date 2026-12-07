/*
 * XREFs of CmpDoTransWriteLogRecord
 * Callers:
 *     CmpTransWriteLog
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

NTSTATUS __fastcall CmpDoTransWriteLogRecord(__int64 a1, char *a2, ULONG a3, ULONG fFlags, PCLFS_LSN plsn)
{
  void *v5; // rcx
  int v6; // r15d
  char *v7; // rbp
  NTSTATUS result; // eax
  NTSTATUS appended; // esi
  _DWORD *Pool2; // rbx
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // r14d
  int v14; // ecx
  __int128 v15; // xmm0
  __int64 v16; // r12
  unsigned int v17; // eax
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+A8h] [rbp+10h] BYREF
  ULONG v21; // [rsp+B8h] [rbp+20h]

  v21 = fFlags;
  v5 = *(void **)(a1 + 96);
  v6 = 0;
  rgWriteEntries.Buffer = a2;
  v7 = a2;
  rgWriteEntries.ByteLength = a3;
  plsnUndoNext.ullOffset = 0LL;
  result = ClfsReserveAndAppendLog(v5, &rgWriteEntries, 1u, &plsnUndoNext, &plsnUndoNext, 0, 0LL, fFlags, plsn);
  appended = result;
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xC00uLL, '  MC');
    if ( Pool2 )
    {
      v11 = *((_DWORD *)v7 + 1);
      v12 = 3008;
      if ( v11 >= 0xBC0 )
      {
        v13 = *((_DWORD *)v7 + 1);
        v14 = 0;
        while ( v11 )
        {
          ++v14;
          if ( v11 < 0xBC0 )
          {
            break;
          }
          v11 -= 3008;
        }
        *(_OWORD *)Pool2 = *(_OWORD *)v7;
        *((_OWORD *)Pool2 + 1) = *((_OWORD *)v7 + 1);
        v15 = *((_OWORD *)v7 + 2);
        Pool2[12] = v14;
        *((_OWORD *)Pool2 + 2) = v15;
        Pool2[3] |= 0x80000000;
        rgWriteEntries.Buffer = Pool2;
        while ( 1 )
        {
          v16 = v12;
          memmove(Pool2 + 16, v7, v12);
          Pool2[13] = v6;
          Pool2[14] = v12;
          rgWriteEntries.ByteLength = v12 + 64;
          appended = ClfsReserveAndAppendLog(
                       *(PVOID *)(a1 + 96),
                       &rgWriteEntries,
                       1u,
                       &plsnUndoNext,
                       &plsnUndoNext,
                       0,
                       0LL,
                       v21,
                       plsn);
          if ( appended < 0 )
          {
            break;
          }
          v13 -= v12;
          v17 = v13;
          if ( v13 >= v12 )
          {
            v17 = v12;
          }
          v12 = v17;
          if ( !v13 )
          {
            break;
          }
          v7 += v16;
          ++v6;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      return appended;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
