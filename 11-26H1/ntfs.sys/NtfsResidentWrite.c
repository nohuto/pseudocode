/*
 * XREFs of NtfsResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsMapUserBufferNoRaise
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        PIRP a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // rsi
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  PVOID v15; // rdi
  KPROCESSOR_MODE RequestorMode; // al
  __int64 v18; // r9
  __int64 v19; // r9
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned int v24; // ecx
  __int64 v25; // r8
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  char v27; // [rsp+51h] [rbp-147h]
  unsigned int v29; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  int v31; // [rsp+80h] [rbp-118h]
  PVOID v32; // [rsp+88h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-108h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-F8h]
  PIRP v35; // [rsp+A8h] [rbp-F0h]
  PVOID v36[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v37[64]; // [rsp+110h] [rbp-88h] BYREF

  v34 = a1;
  v35 = a2;
  IoStatus.Pointer = (PVOID)a3;
  PoolWithTag = 0LL;
  v32 = 0LL;
  memset(v37, 0, sizeof(v37));
  memset(v36, 0, 0x58uLL);
  v27 = 0;
  v12 = 0;
  FileOffset.QuadPart = a6 + 1;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
  {
    v13 = NtfsMapUserBufferNoRaise(a2, 32);
  }
  else
  {
    v13 = NtfsMapUserBuffer(a2, 16);
  }
  v15 = v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && a2->RequestorMode )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 'WFtN');
      v32 = PoolWithTag;
      if ( a2->MdlAddress )
      {
        RequestorMode = 0;
        v31 = 0;
      }
      else
      {
        RequestorMode = a2->RequestorMode;
        v31 = RequestorMode;
      }
      if ( RequestorMode )
      {
        RtlCopyFromUser(PoolWithTag, v15, a5);
      }
      else
      {
        RtlCopyVolatileMemory(PoolWithTag, v15, a5);
      }
      v15 = PoolWithTag;
    }
  }
  else
  {
    *(_DWORD *)&v37[8] = 64;
    *(_QWORD *)&v37[32] = 0LL;
    *(_QWORD *)&v37[40] = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            *(_QWORD *)(a1 + 104) + 5448LL,
            a2->MdlAddress,
            (_MDL *)v37,
            0,
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL));
    v27 = 1;
  }
  v18 = *(unsigned int *)(a3 + 256);
  if ( (_DWORD)v18 != 224 )
  {
    v12 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            v18,
            (PCUNICODE_STRING)(a3 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v36)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002617CBLL,
        v19,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9002617CBLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2617CBu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 2496459LL);
    }
    IoStatus.Pointer = v36[0];
    v29 = *((_DWORD *)v36[1] + 11);
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) != 0 || !a7 )
    {
      if ( a8 )
      {
        goto LABEL_30;
      }
      v20 = a5 + a4;
      if ( a5 + a4 >= *((_DWORD *)v36[0] + 4) )
      {
        v20 = *((_DWORD *)v36[0] + 4);
      }
      if ( memcmp((char *)v36[0] + a4 + *((unsigned __int16 *)v36[0] + 10), v15, v20 - a4) )
      {
LABEL_30:
        v22 = *(_QWORD *)(a3 + 184);
        if ( v36[6] )
        {
          v23 = *((unsigned int *)v36[4] + 4);
        }
        else
        {
          v23 = *(unsigned int *)(v22 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
          (LARGE_INTEGER)(v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v22 + 96) + 360LL),
          &v36[2]);
        v24 = a5 + a4;
        if ( a5 + a4 >= *((_DWORD *)IoStatus.Pointer + 4) )
        {
          v24 = *((_DWORD *)IoStatus.Pointer + 4);
        }
        memmove((char *)IoStatus.Pointer + a4 + *((unsigned __int16 *)IoStatus.Pointer + 10), v15, v24 - a4);
        CcSetDirtyPinnedData(v36[2], 0LL);
      }
      NtfsCleanupAttributeContext(v21, v36);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        v25 = *(_QWORD *)(a1 + 104);
        FileOffset.QuadPart = (unsigned __int64)v29 << *(_BYTE *)(v25 + 492);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v25 + 48) + 288LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v25 + 360),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
    else
    {
      LODWORD(Length) = a5;
      NtfsChangeAttributeValue(
        (_DWORD *)a1,
        *(LARGE_INTEGER **)(a3 + 184),
        a4,
        v15,
        Length,
        a5 + a4 > *((_DWORD *)v36[0] + 4),
        0,
        0,
        0,
        v36);
      NtfsSetBothCacheSizes(a1, a2->Tail.Overlay.CurrentStackLocation->FileObject, (_CC_FILE_SIZES *)(a3 + 24), a3);
    }
  }
  a2->IoStatus.Information = a5;
  if ( v27 )
  {
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 104) + 5448LL, (_MDL *)v37);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v12 )
  {
    NtfsCleanupAttributeContext(v14, v36);
  }
  return 0LL;
}
