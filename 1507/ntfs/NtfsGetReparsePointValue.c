/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C0098E80
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C009964C (TxfUseCurrentFileInfo.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // r9d
  unsigned int *i; // rcx
  NTSTATUS v14; // edi
  PREPARSE_DATA_BUFFER v15; // r12
  char v16; // di
  unsigned int *v17; // rdx
  char v18; // al
  int v19; // r10d
  NTSTATUS v20; // eax
  int v21; // ebx
  ULONG v22; // ebx
  PVOID PoolWithTag; // rax
  char v25; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  ULONG BufferLength; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-B0h]
  PREPARSE_DATA_BUFFER v29; // [rsp+70h] [rbp-A8h]
  PVOID EcpContext; // [rsp+78h] [rbp-A0h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+80h] [rbp-98h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-90h] BYREF
  _QWORD v33[12]; // [rsp+90h] [rbp-88h] BYREF

  v25 = 0;
  v28 = 0LL;
  Bcb = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 260, 674604);
  memset(v33, 0, 0x58uLL);
  if ( !(unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 184)) )
  {
    v10 = *(_QWORD *)(a4 + 296);
    if ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 48) + 8LL);
      v28 = v11;
      NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
      v25 = 1;
      if ( (*(_DWORD *)(v11 + 160) & 0x400) != 0 )
        goto LABEL_8;
      NtfsReleaseFcb(a1, v11);
      v25 = 0;
    }
  }
  v11 = a4;
  v28 = a4;
LABEL_8:
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v11, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 674707, v12, v11 + 8, v11);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A4B93LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 674707);
    NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v28, 674707LL);
  }
  NtfsMapAttributeValue(a1, v11, (unsigned int)&ReparseBuffer, (unsigned int)&BufferLength, (__int64)&Bcb, (__int64)v33);
  if ( BufferLength > 0x4000 )
  {
    v14 = -1073741192;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 674741);
LABEL_15:
    v11 = v28;
    goto LABEL_53;
  }
  v15 = ReparseBuffer;
  v29 = ReparseBuffer;
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v14 >= 0 )
  {
    v16 = 1;
    ExtraCreateParameter = 0LL;
    IoGetIrpExtraCreateParameter(a3, &ExtraCreateParameter);
    i = (unsigned int *)ExtraCreateParameter;
    if ( ExtraCreateParameter )
    {
      EcpContext = 0LL;
      FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
      v17 = (unsigned int *)EcpContext;
      if ( EcpContext )
      {
        for ( i = *(unsigned int **)EcpContext; i != v17; i = *(unsigned int **)i )
        {
          if ( i[4] == v15->ReparseTag
            && ((unsigned int)v15->ReparseDataLength + 24 > BufferLength
             || *((_QWORD *)i + 3) == *(_QWORD *)&v15->SymbolicLinkReparseBuffer.SubstituteNameOffset
             && *((_QWORD *)i + 4) == *((_QWORD *)&v15->GenericReparseBuffer + 1)) )
          {
            v16 = 0;
            i[5] |= 1u;
            v17 = (unsigned int *)EcpContext;
          }
        }
      }
    }
    if ( v16 && (!a6 || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 260, 674842);
      v14 = 260;
      if ( (*(_BYTE *)(*((_QWORD *)a3 + 23) + 2LL) & 4) != 0 )
        a5 += *(_WORD *)(a2 + 84) - *(_WORD *)(a2 + 16);
      if ( !a5 && v29->ReparseTag == -1610612733 )
        NtfsAccessCheck(
          a1,
          a2,
          a4,
          0,
          (__int64)a3,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
          1);
      if ( v29->ReparseTag == -1610612733 || v29->ReparseTag == -1610612724 )
      {
        if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
        v18 = NtfsEffectiveMode(a3, v17);
        v20 = IoCheckRedirectionTrustLevel((unsigned int)(v19 + 1), (unsigned int)v18, 0LL);
        v21 = v20;
        if ( v20 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v20, 674951);
          NtfsRaiseStatusInternal(a1, v21, 0, 0, 674951LL);
        }
      }
      v22 = BufferLength;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
      *((_QWORD *)a3 + 20) = PoolWithTag;
      memmove(PoolWithTag, ReparseBuffer, v22);
      i = (unsigned int *)*((_QWORD *)a3 + 20);
      *((_WORD *)i + 3) = a5;
      if ( !*(_BYTE *)(a1 + 24) && *i == -1610612724 )
        i[4] |= *(unsigned __int8 *)(a4 + 36) << 28;
      *((_QWORD *)a3 + 7) = *i;
      goto LABEL_15;
    }
    goto LABEL_52;
  }
  if ( a6 )
  {
    i = *(unsigned int **)(a2 + 176);
    if ( (i[4] & 0x200000) != 0 )
LABEL_52:
      v14 = 0;
  }
LABEL_53:
  if ( v33[2] )
  {
    i = (unsigned int *)Bcb;
    if ( !Bcb )
      goto LABEL_58;
    CcUnpinData(Bcb);
  }
  else
  {
    v33[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_58:
  NtfsCleanupAttributeContext(i, v33);
  if ( v25 )
    NtfsReleaseFcb(a1, v11);
  return (unsigned int)v14;
}
