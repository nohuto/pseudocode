/*
 * XREFs of ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisCancelOidRequestOnFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisFDirectOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisPMAddRemoveAsync@@YAXPEAX@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$01U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestReturnedActivity@$0A@U_NDIS_OPEN_BLOCK@@@@YAXPEBU_NDIS_OPEN_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAzTelemetryOidCompleted@@YAXPEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ShouldEnableOidTracing@@YA_NPEBU_NDIS_OID_REQUEST@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqdq_EtwWriteTransfer
 *     ndisCheckOidBufferIntegrity
 *     ndisFInvokeDirectOidRequestComplete
 *     ndisFInvokeOidRequestComplete
 *     ndisInvokeDirectOidRequestComplete
 *     WPP_RECORDER_SF_Dqqqqd
 *     WPP_RECORDER_SF_qDd
 */

void __fastcall ndisOidRequestComplete(struct _NDIS_REQ_TRACKER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v6; // r12
  __int64 v7; // rsi
  _BYTE *v8; // rbp
  _DWORD *v9; // r15
  int v10; // eax
  unsigned int *v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  _DWORD *v16; // rcx
  void (__fastcall *v17)(struct _NDIS_REQ_TRACKER *); // rax
  ULONG_PTR v18; // rbp
  int v19; // edi
  int v20; // ebp
  ULONG_PTR v21; // rdi
  __int64 v22; // rdi
  int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // rdx
  KSPIN_LOCK *v26; // rcx
  int v27; // eax
  bool v28; // zf
  KIRQL v29; // r14
  __int64 v30; // rcx
  int v31; // eax
  KIRQL v32; // dl
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  struct _NDIS_REQ_TRACKER *v36; // r14
  KIRQL v37; // al
  struct _NDIS_MINIPORT_BLOCK *v38; // r14
  __int64 v39; // r8
  int v40; // ecx
  KIRQL v41; // dl
  LPGUID MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v43; // [rsp+30h] [rbp-78h]
  char v44[8]; // [rsp+38h] [rbp-70h]
  unsigned __int8 v45; // [rsp+B0h] [rbp+8h] BYREF
  int v46; // [rsp+B8h] [rbp+10h]
  int v47; // [rsp+C0h] [rbp+18h]
  ULONG_PTR BugCheckParameter3; // [rsp+C8h] [rbp+20h]

  v4 = *((_QWORD *)a1 + 4);
  v45 = 0;
  v6 = 0LL;
  LOBYTE(v47) = 0;
  v7 = 0LL;
  v8 = *(_BYTE **)(v4 + 104);
  v9 = (_DWORD *)((char *)a1 + 40);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v44 = *(_QWORD *)a1;
    WPP_RECORDER_SF_Dqqqqd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, (int)MessageGuid, *(_DWORD *)(v4 + 32), v4);
  }
  ndisAzTelemetryOidCompleted(a1);
  *(_DWORD *)(v4 + 88) |= 1u;
  v10 = *(_DWORD *)(v4 + 88);
  v11 = (unsigned int *)*((_QWORD *)a1 + 4);
  v46 = v10 & 0x200000;
  BugCheckParameter3 = (ULONG_PTR)v11;
  if ( (v10 & 0x220) != 0 )
  {
    LOBYTE(v27) = v47;
    *((_QWORD *)a1 + 3) = v8;
    v6 = (__int64)v8;
    v27 = (unsigned __int8)v27;
    if ( (*(_DWORD *)(v4 + 88) & 0x200) != 0 )
    {
      v27 = 1;
    }
    v47 = v27;
  }
  else
  {
    *((_QWORD *)a1 + 3) = 0LL;
    if ( *v8 == 5 )
    {
      v7 = (__int64)v8;
      *((_QWORD *)a1 + 1) = v8;
    }
    else
    {
      LOBYTE(v47) = 1;
    }
  }
  v12 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( *(_BYTE *)(v12 + 32) <= 6u )
    {
      if ( *(_BYTE *)(v12 + 32) != 6 || *(_BYTE *)(v12 + 33) < 0x28u )
      {
        goto LABEL_11;
      }
      v9 = (_DWORD *)((char *)a1 + 40);
    }
    v28 = *v9 == 0;
  }
  else
  {
    v12 = *((_QWORD *)a1 + 2);
    if ( !v12 )
    {
      goto LABEL_11;
    }
    v13 = *(_QWORD *)(v12 + 16);
    if ( *(_BYTE *)(v13 + 100) <= 6u && (*(_BYTE *)(v13 + 100) != 6 || *(_BYTE *)(v13 + 101) < 0x28u) )
    {
      goto LABEL_11;
    }
    v14 = *(_QWORD *)(v12 + 32);
    if ( *(_BYTE *)(v14 + 32) <= 6u && (*(_BYTE *)(v14 + 32) != 6 || *(_BYTE *)(v14 + 33) < 0x28u) )
    {
      goto LABEL_11;
    }
    v28 = *((_DWORD *)a1 + 10) == 0;
  }
  if ( v28 )
  {
    ndisCheckOidBufferIntegrity(v11, v12);
  }
LABEL_11:
  v15 = (_DWORD *)*((_QWORD *)a1 + 4);
  v16 = v15;
  if ( (v15[22] & 0x1240004) == 4 )
  {
    v17 = (void (__fastcall *)(struct _NDIS_REQ_TRACKER *))*((_QWORD *)&unk_1400F9010 + 3 * (unsigned int)v15[23]);
    v16 = (_DWORD *)*((_QWORD *)a1 + 4);
    if ( v17 )
    {
      v17(a1);
      v16 = (_DWORD *)*((_QWORD *)a1 + 4);
      v15 = v16;
    }
  }
  v18 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v16 = v15;
    if ( v15[8] == -50265855 )
    {
      if ( *((_DWORD *)a1 + 10) )
      {
        v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 3872));
        *(_DWORD *)(v18 + 3880) = *(_DWORD *)(v18 + 3884);
        v45 = v37;
        *(_DWORD *)(v18 + 3884) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 3872), v37);
        v16 = (_DWORD *)*((_QWORD *)a1 + 4);
      }
    }
  }
  v19 = v16[1];
  v20 = *(_DWORD *)(v4 + 88) & 0x2000000;
  if ( (*(_DWORD *)(v4 + 88) & 8) != 0 )
  {
    *(_DWORD *)(v4 + 80) = *((_DWORD *)a1 + 10);
    KeSetEvent((PRKEVENT)(v4 + 112), 0, 0);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  else if ( (*(_DWORD *)(v4 + 88) & 2) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 88) & 0x100) != 0 )
    {
      v35 = *((_QWORD *)a1 + 2);
      v36 = (struct _NDIS_REQ_TRACKER *)(v35 + 32);
      if ( !v35 )
      {
        v36 = a1;
      }
      v38 = *(struct _NDIS_MINIPORT_BLOCK **)v36;
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v38, &v45);
      if ( v19 == 1 && (v38->Flags & 0x200000) != 0 )
      {
        v40 = *((_DWORD *)a1 + 10);
        if ( v40 && v40 != -1073676276 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v44 = *((_DWORD *)a1 + 10);
          LODWORD(v43) = *(_DWORD *)(*((_QWORD *)a1 + 4) + 32LL);
          WPP_RECORDER_SF_qDd(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            v39,
            0x11u,
            (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
            v38,
            v43,
            *(_QWORD *)v44);
        }
        ndisMResetCompleteStage2(v38);
      }
      _InterlockedAnd((volatile signed __int32 *)&v38->Flags, 0xFEFFFFFF);
      v41 = v45;
      v38->MiniportThread = 0LL;
      KeReleaseSpinLock(&v38->Lock, v41);
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 4), 0);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v21 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 96));
    v23 = v46;
    *(_QWORD *)(v21 + 520) = KeGetCurrentThread();
    if ( !v23 )
    {
      *(_DWORD *)(v21 + 4420) &= ~2u;
      v30 = *((unsigned int *)a1 + 11);
      if ( (v30 & 1) == 0 )
      {
        if ( (byte_140123041 & 0x40) != 0 )
        {
          LODWORD(v43) = 65537;
          LODWORD(MessageGuid) = *(_DWORD *)(v21 + 4056);
          McTemplateK0jqxd_EtwWriteTransfer(
            v30,
            (const EVENT_DESCRIPTOR *)" '",
            (const GUID *)(v21 + 4008),
            v21 + 4008,
            (__int64)MessageGuid,
            *(_QWORD *)(v21 + 4024),
            v43);
        }
        *(_DWORD *)(v21 + 4420) &= ~1u;
        *(_QWORD *)(v21 + 2216) = 0LL;
      }
      v31 = *((_DWORD *)a1 + 11);
      if ( (v31 & 1) == 0 )
      {
        if ( (v31 & 2) != 0 && *(_QWORD *)(v21 + 2208) != BugCheckParameter3 )
        {
          ndisBugCheckEx(0x26uLL, v21, BugCheckParameter3, 0LL);
        }
        if ( *(_QWORD *)(v21 + 2208) )
        {
          *(_QWORD *)(v21 + 2208) = 0LL;
        }
      }
    }
    *(_QWORD *)(v21 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 96), v29);
    *(_WORD *)(v21 + 1822) = 0;
  }
  else
  {
    v22 = *((_QWORD *)a1 + 2);
    if ( v22 )
    {
      if ( (*((_DWORD *)a1 + 11) & 1) != 0 )
      {
        v23 = v46;
      }
      else
      {
        v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 144));
        v23 = v46;
        *(_QWORD *)(v22 + 152) = KeGetCurrentThread();
        if ( v23 )
        {
          --*(_DWORD *)(v22 + 704);
        }
        else
        {
          v33 = *(_DWORD *)(v22 + 56);
          *(_QWORD *)(v22 + 176) = 0LL;
          *(_DWORD *)(v22 + 56) = v33 & 0xFFFFF7FF;
        }
        *(_QWORD *)(v22 + 152) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 144), v32);
      }
      v26 = (KSPIN_LOCK *)(v22 + 312);
      if ( v23 )
      {
        ndisDereferenceRef(v26, 0x10u);
      }
      else
      {
        ndisDereferenceRef(v26, 0xFu);
      }
    }
    else
    {
      v23 = v46;
    }
  }
  if ( v6 && !v20 )
  {
    if ( !(_BYTE)v47 )
    {
      if ( v23 )
      {
        ndisInvokeDirectOidRequestComplete(v6, *((_QWORD *)a1 + 4), *((unsigned int *)a1 + 10));
      }
      else
      {
        if ( ShouldEnableOidTracing(*((const struct _NDIS_OID_REQUEST **)a1 + 4)) )
        {
          if ( *(_QWORD *)(v34 + 96) )
          {
            TraceLoggingWriteOidRequestReturnedActivity<0,_NDIS_OPEN_BLOCK>();
          }
          else
          {
            TraceLoggingWriteOidRequestReturnedActivity<2,_NDIS_OPEN_BLOCK>(v6, v34);
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v6 + 688))(
          v6,
          *((_QWORD *)a1 + 4),
          *((unsigned int *)a1 + 10));
      }
    }
    ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)v6, 6u);
  }
  if ( v7 && !v20 )
  {
    if ( (byte_140123041 & 0x40) != 0 )
    {
      McTemplateK0jqxqdq_EtwWriteTransfer(
        *((_QWORD *)a1 + 4),
        &CompletingOidRequestFilterEx,
        (const GUID *)(v7 + 664),
        v7 + 664,
        *(_DWORD *)(v7 + 680),
        *(_QWORD *)(*(_QWORD *)(v7 + 688) + 1312LL),
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 32LL),
        *((_DWORD *)a1 + 10));
    }
    v24 = *((unsigned int *)a1 + 10);
    v25 = *((_QWORD *)a1 + 4);
    if ( v23 )
    {
      ndisFInvokeDirectOidRequestComplete(v7, v25, v24);
    }
    else
    {
      ndisFInvokeOidRequestComplete(v7, v25, v24);
    }
  }
  *((_QWORD *)a1 + 4) = 0LL;
}
