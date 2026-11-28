/*
 * XREFs of NtfsInitializeIoContext @ 0x14001B920
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsReadFromPlex @ 0x14028456C (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsCleanupAlignedMdlContext @ 0x14001BABC (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsInitializeIoContext(__int64 a1, _OWORD *a2, char a3)
{
  int v5; // esi
  __int64 v7; // rbx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int LockArray_high; // eax
  __int64 v12; // rsi
  int v13; // ecx
  __int64 result; // rax
  unsigned int v15; // eax
  _QWORD *v16; // rcx

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v16 = (_QWORD *)(*(_QWORD *)(a1 + 208) + 32LL);
    if ( *v16 )
      NtfsCleanupAlignedMdlContext(v16);
  }
  v7 = a1 + 208;
  v8 = *(_OWORD **)(a1 + 208);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
      goto LABEL_10;
    v9 = a1 + 208;
  }
  else
  {
    v9 = a1 + 208;
  }
  v10 = a1 + 208;
  if ( v5 && (v10 = v9, a3) && a2 )
  {
    v15 = *(_DWORD *)(a1 + 12) & 0xFFFFFFEF;
    *(_QWORD *)v7 = a2;
    v7 = v9;
    *(_DWORD *)(a1 + 12) = v15 | 0x80000000;
    v8 = a2;
  }
  else
  {
    v7 = v10;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v12 = LockArray_high;
    v8 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96LL * LockArray_high));
    if ( v8 )
    {
      *(_QWORD *)v8 = v12;
      v8 = (_OWORD *)((char *)v8 + 8);
    }
    v13 = *(_DWORD *)(a1 + 12) & 0x7FFFFFEF;
    *(_QWORD *)v7 = v8;
    *(_DWORD *)(a1 + 12) = v13 | 0x10;
  }
LABEL_10:
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  v8[4] = 0LL;
  v8[5] = 0LL;
  if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    **(_DWORD **)v7 |= 1u;
  if ( a3 )
    **(_DWORD **)v7 |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)v7 + 8LL), NotificationEvent, 0);
  result = *(_QWORD *)(a1 + 512);
  *(_QWORD *)(*(_QWORD *)v7 + 88LL) = result;
  return result;
}
