/*
 * XREFs of TxfAsynchronousRmShutdown @ 0x1400FAD3C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 */

void __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rdi
  unsigned int v5; // r15d
  char v6; // r14
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // eax
  unsigned int v10; // ecx
  __int64 v11[3]; // [rsp+38h] [rbp-310h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v13; // [rsp+70h] [rbp-2D8h]
  _QWORD v14[82]; // [rsp+80h] [rbp-2C8h] BYREF

  v11[2] = a1;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v2 = 0;
  v11[1] = (__int64)v14;
  v11[0] = (__int64)v14;
  memset(v14, 0, sizeof(v14));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v11) )
    *(_WORD *)(v11[0] + 2) = 656;
  HIDWORD(v14[1]) |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((__int64)v12, 3, *(_QWORD *)(a1 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v14, v3);
  HIDWORD(v14[54]) |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      v5 = *(unsigned __int16 *)(v7 + 658) + 64;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v5, 0x30667854u);
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        v9 = *(_DWORD *)(a1 + 8988);
        *(_DWORD *)v4 = v9;
        if ( (v9 & 0x1FF0000) == 0x1A0000 )
        {
          *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 8992);
          *(_OWORD *)(v4 + 20) = *(_OWORD *)(a1 + 9008);
          *(_OWORD *)(v4 + 36) = *(_OWORD *)(a1 + 9024);
          *((_DWORD *)v4 + 13) = *(_DWORD *)(a1 + 9040);
        }
        *((_WORD *)v4 + 28) = 64;
        v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 656LL);
        *((_WORD *)v4 + 29) = v10;
        memmove(v4 + 64, *(const void **)(*(_QWORD *)(a1 + 96) + 664LL), v10);
        v6 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
    if ( v6 )
    {
      NtfsLogEvent((__int64)v14, (unsigned __int16 *)v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v14);
    v2 = TxfShutdownRm((unsigned int)v14, 1, 0LL);
    *(_DWORD *)(v14[18] + 24LL) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  HIDWORD(v14[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v14, 1);
}
