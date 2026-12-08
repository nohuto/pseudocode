/*
 * XREFs of NtfsAddAllocationForResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     Feature_3445071161__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBufferNoRaise
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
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
  __int64 v12; // r9
  char *v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  PVOID v16; // rsi
  PVOID PoolWithTag; // rdi
  char v18; // al
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  PVOID v21[12]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a4 + 184),
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(unsigned int *)(a4 + 256),
          (PCUNICODE_STRING)(a4 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v21)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9002618A1LL,
      v12,
      (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9002618A1LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2618A1u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 2496673LL);
  }
  v13 = (char *)v21[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL)
                                        + ((*((_DWORD *)v21[0] + 4) + 7) & 0xFFFFFFF8)
                                        - *((_DWORD *)v21[1] + 6) )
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
          {
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496726LL);
          }
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 12) & 8) != 0 )
    {
      v11 = 1;
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 184), v13, v11, v21);
    goto LABEL_12;
  }
  LODWORD(Length) = 0;
  NtfsChangeAttributeValue(
    (_DWORD *)a1,
    *(LARGE_INTEGER **)(a4 + 184),
    a5 + NumberOfBytes,
    0LL,
    Length,
    1,
    0,
    0,
    0,
    v21);
  if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = (char *)v21[0];
    if ( *((_BYTE *)v21[0] + 8) )
    {
LABEL_12:
      v11 = 1;
      goto LABEL_33;
    }
  }
  v15 = ((_DWORD)a5 + (_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8;
  if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v15 && *(_QWORD *)(a4 + 464) > v15 )
  {
    *(_QWORD *)(a4 + 464) = v15;
  }
  *(_QWORD *)(a4 + 24) = v15;
  *(_QWORD *)(a4 + 472) = v15;
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
  {
    v16 = NtfsMapUserBufferNoRaise((_IRP *)a2, 16);
    if ( v16 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 'WFtN');
        if ( *(_QWORD *)(a2 + 8) )
        {
          v18 = 0;
        }
        else
        {
          v18 = *(_BYTE *)(a2 + 64);
        }
        if ( v18 )
        {
          RtlCopyFromUser(PoolWithTag, v16, (unsigned int)NumberOfBytes);
        }
        else
        {
          RtlCopyVolatileMemory(PoolWithTag, v16, (unsigned int)NumberOfBytes);
        }
        v16 = PoolWithTag;
      }
      memmove(&v13[*((unsigned __int16 *)v13 + 10) + a5], v16, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
LABEL_33:
  NtfsCleanupAttributeContext(v15, v21);
  return v11;
}
