/*
 * XREFs of FsRtlpOplockCleanup
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpOplockAckTimeoutWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWriteEx
 *     ExFreePoolWithTag
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpFillOutputBuffer
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockPerfSendData
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     IoGetOplockFullFoExt
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     PsBoostThreadIoEx
 */

void __fastcall FsRtlpOplockCleanup(__int64 a1, __int64 a2, char a3)
{
  int v3; // r14d
  int v6; // eax
  __int64 v7; // rdx
  int v8; // r9d
  __int64 OplockFullFoExt; // r13
  _QWORD *v10; // rbx
  int v11; // r15d
  char v12; // r14
  __int64 v13; // rbx
  char v14; // r13
  __int64 v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  PVOID *v18; // rcx
  char v19; // bl
  __int64 v20; // r8
  _QWORD **v21; // rcx
  int v22; // r8d
  int v23; // edx
  __int64 *v24; // r8
  __int64 *v25; // r9
  __int64 **v26; // rax
  _QWORD *v27; // rcx
  __int64 **v28; // rax
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 **v31; // rax
  PVOID *v32; // rcx
  PVOID *v33; // rcx
  char *v34; // rsi
  char *i; // rbx
  unsigned int v37; // [rsp+44h] [rbp-194h] BYREF
  int v38; // [rsp+48h] [rbp-190h] BYREF
  __int64 v39; // [rsp+50h] [rbp-188h] BYREF
  int v40; // [rsp+58h] [rbp-180h] BYREF
  __int64 v41; // [rsp+60h] [rbp-178h] BYREF
  __int64 v42; // [rsp+68h] [rbp-170h] BYREF
  __int64 v43; // [rsp+70h] [rbp-168h] BYREF
  __int64 v44; // [rsp+78h] [rbp-160h] BYREF
  _QWORD v45[2]; // [rsp+80h] [rbp-158h] BYREF
  EVENT_DESCRIPTOR v46; // [rsp+90h] [rbp-148h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-138h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-128h] BYREF
  void *v49; // [rsp+C0h] [rbp-118h]
  int v50; // [rsp+C8h] [rbp-110h]
  int v51; // [rsp+CCh] [rbp-10Ch]
  __int64 *v52; // [rsp+D0h] [rbp-108h]
  __int64 v53; // [rsp+D8h] [rbp-100h]
  int *v54; // [rsp+E0h] [rbp-F8h]
  __int64 v55; // [rsp+E8h] [rbp-F0h]
  struct _EVENT_DATA_DESCRIPTOR v56; // [rsp+F0h] [rbp-E8h] BYREF
  char *v57; // [rsp+100h] [rbp-D8h]
  int v58; // [rsp+108h] [rbp-D0h]
  int v59; // [rsp+10Ch] [rbp-CCh]
  __int64 *v60; // [rsp+110h] [rbp-C8h]
  __int64 v61; // [rsp+118h] [rbp-C0h]
  int *v62; // [rsp+120h] [rbp-B8h]
  __int64 v63; // [rsp+128h] [rbp-B0h]
  __int64 *v64; // [rsp+130h] [rbp-A8h]
  __int64 v65; // [rsp+138h] [rbp-A0h]
  _QWORD *v66; // [rsp+140h] [rbp-98h]
  __int64 v67; // [rsp+148h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v68; // [rsp+150h] [rbp-88h] BYREF
  __int64 *v69; // [rsp+170h] [rbp-68h]
  __int64 v70; // [rsp+178h] [rbp-60h]
  __int64 *v71; // [rsp+180h] [rbp-58h]
  __int64 v72; // [rsp+188h] [rbp-50h]
  unsigned int *v73; // [rsp+190h] [rbp-48h]
  __int64 v74; // [rsp+198h] [rbp-40h]

  v39 = a2;
  v45[1] = a1;
  LOBYTE(v3) = 0;
  v38 = v3;
  v6 = *(_DWORD *)(a1 + 144);
  if ( v6 == 1 )
  {
    goto LABEL_79;
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v41 = a1;
    v52 = &v41;
    v53 = 8LL;
    v40 = v6;
    v54 = &v40;
    v55 = 4LL;
    *(_DWORD *)&v46.Id = 184549376;
    *(_DWORD *)&v46.Level = 261;
    v46.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_140E06B28;
    UserData.Size = (unsigned __int16)*off_140E06B28;
    UserData.Reserved = 2;
    v49 = &unk_1400480A8;
    v50 = 55;
    v51 = 1;
    v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteEx(RegHandle, &v46, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    a2 = v39;
  }
  OplockFullFoExt = IoGetOplockFullFoExt(*(_QWORD *)(a2 + 48));
  if ( (*(_DWORD *)(a1 + 144) & 0x1000000) != 0 )
  {
    v34 = (char *)(a1 + 104);
    for ( i = *(char **)(a1 + 104); ; i = *(char **)i )
    {
      if ( i == v34 )
      {
        goto LABEL_73;
      }
      if ( *(_QWORD *)(v7 + 48) == *((_QWORD *)i + 2) )
      {
        break;
      }
    }
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v42 = *((_QWORD *)i + 2);
      v69 = &v42;
      v70 = 8LL;
      v43 = a1;
      v71 = &v43;
      v72 = 8LL;
      v37 = *(_DWORD *)(a1 + 144);
      v73 = &v37;
      v74 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)&byte_140048027,
        0LL,
        0LL,
        5u,
        &v68);
    }
    while ( 1 )
    {
      v27 = *(_QWORD **)(a1 + 88);
      if ( v27 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v27);
    }
    v28 = (__int64 **)*((_QWORD *)i + 1);
    v29 = *v28;
    v30 = **v28;
    if ( *(__int64 **)(v30 + 8) != *v28 )
    {
      goto LABEL_55;
    }
    v31 = (__int64 **)v29[1];
    if ( *v31 != v29 )
    {
      goto LABEL_55;
    }
    *v31 = (__int64 *)v30;
    *(_QWORD *)(v30 + 8) = v31;
    FsRtlpOplockPerfSendData((__int64)(i + 24));
    v32 = (PVOID *)(i + 40);
    if ( a3 )
    {
      *v32 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v32);
    }
    ObfDereferenceObjectWithTag(*((PVOID *)i + 2), 'tlfD');
    ExFreePoolWithTag(i, 0);
    v7 = v39;
    v8 = 1;
LABEL_73:
    *(_DWORD *)(a1 + 144) &= ~0x1000000u;
    v3 = 0;
    if ( *(char **)v34 != v34 )
    {
      v3 = v8;
    }
    v38 = v3;
  }
  v10 = *(_QWORD **)(a1 + 40);
  v11 = 534;
  if ( v10 != (_QWORD *)(a1 + 40) )
  {
    v12 = 0;
    while ( v10 != (_QWORD *)(a1 + 40) )
    {
      v20 = v10[2];
      if ( *(_QWORD *)(v7 + 48) == *(_QWORD *)(v20 + 48) )
      {
        v21 = (_QWORD **)v10[1];
        v10 = v21;
        v22 = *(_DWORD *)(v20 + 24);
        if ( v22 == 590400 )
        {
          v12 = v8;
        }
        v23 = 534;
        if ( v22 != 590400 )
        {
          v23 = 0;
        }
        FsRtlpRemoveAndCompleteReadOnlyIrp(*v21, v23, 0, a1);
        if ( v12 )
        {
          break;
        }
        v7 = v39;
        LOBYTE(v8) = 1;
      }
      v10 = (_QWORD *)*v10;
    }
    FsRtlpComputeShareableOplockState(a1);
    LOBYTE(v3) = v38;
  }
  if ( OplockFullFoExt )
  {
    v13 = *(_QWORD *)(OplockFullFoExt + 40);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 48) & 0xF00000) != 0 )
      {
        FsRtlpOplockDequeueRH(*(_QWORD **)(OplockFullFoExt + 40));
        FsRtlpModifyThreadPriorities(a1, v13, 0);
        FsRtlpClearOwner(a1, v13);
        if ( *(_QWORD *)(a1 + 72) == a1 + 72 )
        {
          *(_BYTE *)(a1 + 32) = 0;
        }
        ObfDereferenceObjectWithTag(*(PVOID *)(v13 + 24), 'tlfD');
        FsRtlpOplockPerfSendData(v13 + 72);
        v33 = (PVOID *)(v13 + 88);
        v14 = a3;
        if ( a3 )
        {
          *v33 = 0LL;
        }
        else
        {
          FsRtlpSyncWithAckTimeout(v33);
        }
        ExFreePoolWithTag((PVOID)v13, 0);
        goto LABEL_54;
      }
      if ( (*(_DWORD *)(a1 + 144) & 0x10000) == 0 || !*(_QWORD *)(v13 + 56) )
      {
        v14 = a3;
        FsRtlpRemoveAndCompleteRHIrp((_QWORD *)v13, a1, 534, 0, 0, 0, 0, a3);
        v19 = 0;
        goto LABEL_33;
      }
      FsRtlpOplockDequeueRH(*(_QWORD **)(OplockFullFoExt + 40));
      v25 = (__int64 *)*v24;
      if ( *(__int64 **)(*v24 + 8) == v24 )
      {
        v26 = *(__int64 ***)(v13 + 64);
        if ( *v26 == v24 )
        {
          *v26 = v25;
          v25[1] = (__int64)v26;
          if ( *(_QWORD *)(a1 + 120) == a1 + 120 )
          {
            *(_DWORD *)(a1 + 144) &= 0xFFFCFFFF;
          }
          if ( *(_QWORD *)(v13 + 40) )
          {
            FsRtlpClearOwner(a1, v13);
          }
          FsRtlpSyncWithAckTimeout((PVOID *)(v13 + 88));
          ExFreePoolWithTag((PVOID)v13, 0);
          v14 = a3;
LABEL_54:
          v19 = 1;
LABEL_33:
          FsRtlpComputeShareableOplockState(a1);
          if ( v19 )
          {
            FsRtlpReleaseIrpsWaitingForRH(a1);
          }
          goto LABEL_12;
        }
      }
LABEL_55:
      __fastfail(3u);
    }
  }
  v14 = a3;
LABEL_12:
  if ( *(_QWORD *)(v39 + 48) == *(_QWORD *)(a1 + 8) )
  {
    if ( (*(_DWORD *)(a1 + 144) & 0x1F00F80) == 0 )
    {
      v15 = *(_QWORD *)a1;
      v16 = *(_QWORD *)(*(_QWORD *)a1 + 184LL);
      *(_BYTE *)(v15 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v15 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v15 + 69));
      if ( *(_DWORD *)(v16 + 24) == 590400 )
      {
        FsRtlpFillOutputBuffer(
          v15,
          ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0 ? 2 : 0),
          0,
          0,
          0,
          0);
      }
      else
      {
        *(_QWORD *)(v15 + 56) = 8LL;
        v11 = 0;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 48LL) = v11;
      IofCompleteRequest(*(PIRP *)a1, 1);
    }
    if ( (*(_DWORD *)(a1 + 144) & 0x80u) == 0 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = 0LL;
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( (*(_DWORD *)(a1 + 144) & 0x20) != 0 )
      {
        PsBoostThreadIoEx(*(LegacyAutoBoost **)(a1 + 24), 1, 1, (struct _SINGLE_LIST_ENTRY *)a1);
        *(_DWORD *)(a1 + 144) &= ~0x20u;
      }
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
    }
    *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0x8000020 | 1;
    while ( 1 )
    {
      v17 = *(_QWORD **)(a1 + 88);
      if ( v17 == (_QWORD *)(a1 + 88) )
      {
        break;
      }
      FsRtlpRemoveAndCompleteWaitingIrp(v17);
    }
    v18 = (PVOID *)(a1 + 184);
    if ( v14 )
    {
      *v18 = 0LL;
    }
    else
    {
      FsRtlpSyncWithAckTimeout(v18);
    }
    FsRtlpOplockPerfSendData(a1 + 168);
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v39 = a1;
    v60 = &v39;
    v61 = 8LL;
    v38 = *(_DWORD *)(a1 + 144);
    v62 = &v38;
    v63 = 4LL;
    v44 = *(_QWORD *)(a1 + 88);
    v64 = &v44;
    v65 = 8LL;
    v45[0] = *(_QWORD *)(a1 + 96);
    v66 = v45;
    v67 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 517;
    EventDescriptor.Keyword = 0LL;
    v56.Ptr = (ULONGLONG)off_140E06B28;
    v56.Size = (unsigned __int16)*off_140E06B28;
    v56.Reserved = 2;
    v57 = (char *)&dword_140047FB7 + 3;
    v58 = 108;
    v59 = 1;
    v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteEx(RegHandle, &EventDescriptor, 0LL, 0, 0LL, 0LL, 6u, &v56);
  }
LABEL_79:
  if ( (_BYTE)v3 )
  {
    *(_DWORD *)(a1 + 144) |= 0x1000000u;
  }
}
