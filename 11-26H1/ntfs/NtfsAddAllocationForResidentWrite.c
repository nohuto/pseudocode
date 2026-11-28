/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x14003D5A8
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     Feature_3445071161__private_IsEnabledDeviceUsageNoInline @ 0x140042350 (Feature_3445071161__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // bl
  int v12; // r9d
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  PVOID v16; // rsi
  PVOID PoolWithTag; // rdi
  char v18; // al
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  _QWORD v21[12]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  memset(v21, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 184),
                           (PCUNICODE_STRING)(a4 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v21)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496673, v12, *(_QWORD *)(a4 + 184) + 8LL, *(_QWORD *)(a4 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002618A1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2618A1u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      2496673LL);
  }
  v13 = v21[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL)
                                        + ((*(_DWORD *)(v21[0] + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(v21[1] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v14 = *(_DWORD *)(a1 + 12);
      if ( (v14 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v14 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL)) )
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2496726LL);
        }
      }
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 184), v21);
    goto LABEL_9;
  }
  LODWORD(Length) = 0;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 184), a5 + NumberOfBytes, 0, Length, 1, 0, 0, 0, v21);
  if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = v21[0];
    if ( *(_BYTE *)(v21[0] + 8LL) )
    {
LABEL_9:
      v11 = 1;
      goto LABEL_30;
    }
  }
  v15 = ((_DWORD)a5 + (_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8;
  if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v15 && *(_QWORD *)(a4 + 464) > v15 )
    *(_QWORD *)(a4 + 464) = v15;
  *(_QWORD *)(a4 + 24) = v15;
  *(_QWORD *)(a4 + 472) = v15;
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
  {
    v16 = NtfsMapUserBufferNoRaise(a2, 16);
    if ( v16 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
        if ( *(_QWORD *)(a2 + 8) )
          v18 = 0;
        else
          v18 = *(_BYTE *)(a2 + 64);
        if ( v18 )
          RtlCopyFromUser(PoolWithTag, v16, (unsigned int)NumberOfBytes);
        else
          RtlCopyVolatileMemory(PoolWithTag, v16, (unsigned int)NumberOfBytes);
        v16 = PoolWithTag;
      }
      memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v16, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_30:
  NtfsCleanupAttributeContext(v15, v21);
  return v11;
}
