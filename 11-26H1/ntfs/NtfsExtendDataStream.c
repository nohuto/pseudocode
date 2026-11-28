/*
 * XREFs of NtfsExtendDataStream @ 0x140158CBC
 * Callers:
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCheckRecordStackUsage @ 0x140158FA8 (NtfsCheckRecordStackUsage.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsPreparePinWriteStream @ 0x1402391A0 (NtfsPreparePinWriteStream.c)
 */

__int64 __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  unsigned __int64 *v10; // rsi
  signed __int64 v11; // rdx
  __int64 v12; // rbx
  signed __int64 v13; // r9
  LARGE_INTEGER v14; // rdx
  LARGE_INTEGER v15; // rax
  int v16; // r8d
  unsigned __int8 v17; // cf
  signed __int64 v18; // rcx
  __int64 result; // rax
  signed __int64 v20; // r8
  LARGE_INTEGER v21; // rbx
  int v22; // eax
  unsigned int v23; // eax
  signed __int64 v24; // r8
  signed __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned int v27; // r14d
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+50h]

  v4 = *(_QWORD *)(a1 + 104);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (unsigned __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v12 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 280),
      a2,
      (__int64)(*v10 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v12,
      0,
      0LL);
  }
  v13 = *(_QWORD *)(a2 + 40);
  v14.QuadPart = *v10;
  if ( (__int64)*v10 > v13 && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, v13, 0LL, *(_DWORD *)v10 - v13, ((unsigned int)dword_1400998B8 >> 19) & 4);
    v14.QuadPart = *v10;
  }
  v15 = *(LARGE_INTEGER *)(a2 + 40);
  v16 = *(_DWORD *)(a2 + 200);
  FileOffset = v15;
  if ( (v16 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v14.QuadPart )
  {
    if ( v14.QuadPart >= *(_QWORD *)(a2 + 464) )
      v14 = *(LARGE_INTEGER *)(a2 + 464);
    if ( v14.QuadPart > v15.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(a2 + 464);
        if ( v24 < v14.QuadPart )
        {
LABEL_30:
          *(LARGE_INTEGER *)(a2 + 464) = v14;
          goto LABEL_31;
        }
        if ( *(_QWORD *)(a2 + 40) > v14.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v14.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v25 = (v14.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v25 < v24 )
              *(_QWORD *)(a2 + 464) = v25;
            goto LABEL_31;
          }
          goto LABEL_30;
        }
      }
LABEL_31:
      *(LARGE_INTEGER *)(a2 + 40) = v14;
    }
  }
  v17 = _bittest((const signed __int32 *)(a2 + 200), 9u);
  v18 = *v10;
  *(_QWORD *)(a2 + 32) = *v10;
  if ( v17 )
    v18 = *v10;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v20 = *(_QWORD *)(a2 + 464);
    if ( v20 < v18 )
      goto LABEL_37;
    if ( *(_QWORD *)(a2 + 40) <= v18 )
      goto LABEL_10;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_37:
      v26 = *v10;
    }
    else
    {
      if ( (__int64)((v18 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v20 )
        goto LABEL_10;
      v26 = (*v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(a2 + 464) = v26;
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_QWORD *)(a2 + 280), a2, a2 + 24);
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v21 = FileOffset;
    v22 = *(_DWORD *)v10;
    v30 = 0LL;
    IoStatus = 0LL;
    v23 = v22 - FileOffset.LowPart;
    if ( v23 )
    {
      do
      {
        if ( v23 > 0x40000 )
          v23 = 0x40000;
        v27 = ((v21.LowPart + v23) & 0xFFFC0000) - v21.LowPart;
        if ( (__int64)(((v21.QuadPart + v23) & 0xFFFFFFFFFFFC0000uLL) - v21.QuadPart) <= 0 )
          v27 = v23;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v21.QuadPart,
          v27);
        v21.QuadPart += v27;
        v23 = *(_DWORD *)v10 - v21.LowPart;
      }
      while ( *(_DWORD *)v10 != v21.LowPart );
      v21.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v21.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
