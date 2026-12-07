/*
 * XREFs of NtfsCommonSetQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaSetInfo
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonSetQuota(char *StartContext, PIRP Irp)
{
  _FILE_QUOTA_INFORMATION *PoolWithTag; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // eax
  SIZE_T Length; // r12
  __int64 v8; // rbx
  unsigned int v9; // ebx
  _FILE_QUOTA_INFORMATION *v11; // rbx
  KPROCESSOR_MODE RequestorMode; // al
  __int64 v13; // rbx
  unsigned __int16 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // [rsp+80h] [rbp-68h] BYREF
  _FILE_QUOTA_INFORMATION *v17; // [rsp+88h] [rbp-60h]
  __int64 v18; // [rsp+90h] [rbp-58h] BYREF
  __int64 v19; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v20[9]; // [rsp+A0h] [rbp-48h] BYREF
  ULONG v21; // [rsp+108h] [rbp+20h]

  v16 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  v18 = 0LL;
  PoolWithTag = 0LL;
  v17 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject((__int64)StartContext, (__int64)CurrentStackLocation->FileObject, &v16, &v19, v20, &v18, 1);
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v21 = CurrentStackLocation->Parameters.Read.Length;
  if ( !v18
    || !_bittest16((const signed __int16 *)(v18 + 104), 9u)
    && (v6 != 6 || v19 != *(_QWORD *)(*(_QWORD *)(v16 + 136) + 184LL)) )
  {
    goto LABEL_41;
  }
  if ( !(_DWORD)Length )
  {
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(v18 + 4) & 2) == 0 )
  {
LABEL_41:
    if ( (_DWORD)Length )
    {
      if ( (!StartContext || (*((_DWORD *)StartContext + 4) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v16 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 104),
          &quota_c415,
          (__int64)KeGetCurrentThread(),
          v6,
          v16,
          *(_WORD *)(v16 + 7872) >> 1,
          *(_QWORD *)(v16 + 7880),
          v14 >> 1,
          v13 + 32,
          *(_QWORD *)(v20[0] + 184LL),
          *(_QWORD *)(*(_QWORD *)(v20[0] + 184LL) + 8LL),
          *(_WORD *)(v18 + 16) >> 1,
          *(_QWORD *)(v18 + 24),
          *(_WORD *)(v18 + 104),
          *(_DWORD *)(v18 + 4));
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_54;
      }
      v15 = 4063664;
      goto LABEL_53;
    }
LABEL_51:
    v9 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v15 = 4063668;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v15);
LABEL_54:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v9, 0x3E01B7u);
    }
    goto LABEL_56;
  }
  v8 = v16;
  if ( (*(_DWORD *)(v16 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C1u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC00000A2, 0x3E01C2u);
    }
LABEL_56:
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, v9, Irp != 0LL, 0);
    return v9;
  }
  if ( (*((_DWORD *)StartContext + 3) & 1) == 0 )
  {
    return NtfsPostRequest(StartContext, Irp, 1, 0);
  }
  NtfsAcquireSharedVcb((__int64)StartContext, v16, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    v11 = (_FILE_QUOTA_INFORMATION *)NtfsMapUserBuffer((__int64)Irp, 16);
    if ( Irp->RequestorMode )
    {
      PoolWithTag = (_FILE_QUOTA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'QFtN');
      v17 = PoolWithTag;
      if ( Irp->MdlAddress )
      {
        RequestorMode = 0;
      }
      else
      {
        RequestorMode = Irp->RequestorMode;
      }
      if ( RequestorMode )
      {
        RtlCopyFromUser(PoolWithTag, v11, Length);
      }
      else
      {
        RtlCopyVolatileMemory(PoolWithTag, v11, Length);
      }
      v11 = PoolWithTag;
      LODWORD(Length) = v21;
    }
    Irp->IoStatus.Information = 0LL;
    v9 = NtfsFsQuotaSetInfo((__int64)StartContext, v16, v11, Length);
    NtfsCleanupTransaction((__int64)StartContext, v9, 0);
  }
  else
  {
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DEu);
    }
  }
  NtfsReleaseVcb((__int64)StartContext, v16);
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( NtfsStatusDebugFlags
    && v9 != 294
    && v9
    && v9 - 298 > 1
    && v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, v9, 0x3E0224u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, v9, Irp != 0LL, (v9 & 0x80000000) == 0);
  return v9;
}
