/*
 * XREFs of NtfsWriteBootSector @ 0x1400D28BC
 * Callers:
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsSynchronizeBootSectors @ 0x14028CDE4 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSingleAsync @ 0x140225F48 (NtfsSingleAsync.c)
 */

void __fastcall NtfsWriteBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // r12
  int i; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _DWORD v15[24]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v15, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC5812u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 808978LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = Mdl;
  *(_QWORD *)(a1 + 208) = v15;
  memset(v15, 0, sizeof(v15));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL), NotificationEvent, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 208) + 88LL) = *(_QWORD *)(a1 + 512);
  for ( i = 2; i >= 0; --i )
  {
    if ( a5 == 3 || a5 == i )
    {
      switch ( i )
      {
        case 0:
          v9 = 0LL;
          goto LABEL_19;
        case 1:
          v14 = *(_QWORD *)(a3 + 432);
          if ( v14 != *(_QWORD *)(a3 + 424) )
          {
            v9 = *(unsigned int *)(a3 + 364) * (v14 - 1);
            goto LABEL_19;
          }
          break;
        case 2:
          v12 = *(_QWORD *)(a3 + 432);
          v13 = *(_QWORD *)(a3 + 424);
          if ( v13 != v12 - 1 && v13 < v12 )
          {
            v9 = v13 * *(unsigned int *)(a3 + 364);
LABEL_19:
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(a3 + 224),
              a3,
              (_DWORD)MmBadPointer,
              0LL,
              v9,
              *(_DWORD *)(a3 + 364),
              a2,
              4,
              0,
              0);
            NtfsWaitOnIo(a1, (_IRP *)a2, 0);
            *(_QWORD *)(a2 + 56) = 0LL;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            continue;
          }
          break;
        default:
          goto LABEL_19;
      }
    }
  }
  *(_QWORD *)(a1 + 208) = 0LL;
  IoFreeMdl(Mdl);
  *(_QWORD *)(a2 + 8) = 0LL;
}
