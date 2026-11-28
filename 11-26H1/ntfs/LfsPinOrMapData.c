/*
 * XREFs of LfsPinOrMapData @ 0x1401B8108
 * Callers:
 *     LfsCopyReadLogRecord @ 0x1401B71E8 (LfsCopyReadLogRecord.c)
 *     LfsReadRestart @ 0x1401B744C (LfsReadRestart.c)
 *     LfsFindNextLsn @ 0x1401B7EA4 (LfsFindNextLsn.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401B85F4 (LfsPinOrMapLogRecordHeader.c)
 *     LfsReadPage @ 0x1401B8984 (LfsReadPage.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x1402A9528 (LfsIsLastRecordRestart.c)
 * Callees:
 *     LfsValidatePinnedDataChecksums @ 0x14005699C (LfsValidatePinnedDataChecksums.c)
 *     LfsExceptionFilter @ 0x140056A6C (LfsExceptionFilter.c)
 */

__int64 __fastcall LfsPinOrMapData(
        __int64 a1,
        LARGE_INTEGER a2,
        ULONG a3,
        char a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        PVOID *Buffer,
        PVOID *Bcb,
        _DWORD *a10)
{
  int v10; // r12d
  int v12; // r14d
  signed __int64 v13; // rcx
  __int64 v14; // rsi
  _FILE_OBJECT *v15; // rcx
  int v16; // edx
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-48h] BYREF

  v10 = a3;
  v12 = *(_DWORD *)(a1 + 428) & 0x4000000;
  if ( a2.QuadPart < 0 )
    goto LABEL_13;
  v13 = *(_QWORD *)(a1 + 32);
  if ( a2.QuadPart > v13 || a2.QuadPart + a3 > v13 )
    goto LABEL_13;
  if ( !v12 )
  {
    FileOffset = a2;
    LODWORD(v14) = 0;
    goto LABEL_6;
  }
  v14 = a2.LowPart & 0xFFF;
  FileOffset.QuadPart = a2.QuadPart - v14;
  a3 = (v14 + a3 + 4095) & 0xFFFFF000;
  if ( a2.QuadPart - v14 + (((_DWORD)v14 + v10 + 4095) & 0xFFFFF000) > v13 )
  {
LABEL_13:
    *a10 = 24;
    ExRaiseStatus(-1073741774);
  }
LABEL_6:
  v15 = *(_FILE_OBJECT **)(a1 + 24);
  if ( a4 )
    CcPinRead(v15, &FileOffset, a3, 1u, Bcb, Buffer);
  else
    CcMapData(v15, &FileOffset, a3, 1u, Bcb, Buffer);
  v16 = *(_DWORD *)((char *)*Buffer + (unsigned int)v14);
  *a7 = 0;
  if ( v12 )
  {
    LfsValidatePinnedDataChecksums(a1, (__int64)*Buffer, v10);
    v16 = *(_DWORD *)((char *)*Buffer + (unsigned int)v14);
    if ( (_DWORD)v14 )
    {
      *Buffer = (char *)*Buffer + (unsigned int)v14;
      v16 = *(_DWORD *)*Buffer;
    }
  }
  if ( v16 == 1145127234 )
  {
    _InterlockedIncrement(&LfsFailedTornWrite);
    if ( !a6 )
    {
      *a10 = 20;
      ExRaiseStatus(-1073741774);
    }
    *a7 = 1;
  }
  return 0LL;
}
