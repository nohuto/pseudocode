/*
 * XREFs of NdisCoDeleteVc
 * Callers:
 *     NdisMCmDeleteVc
 * Callees:
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qLLqL
 */

NDIS_STATUS __stdcall NdisCoDeleteVc(NDIS_HANDLE NdisVcHandle)
{
  __int64 v1; // r8
  __int64 v2; // r9
  KIRQL v4; // al
  _DWORD *v5; // rcx
  KIRQL v6; // r13
  NDIS_STATUS v7; // edi
  char *v8; // rsi
  __int64 v9; // rcx
  NTSTATUS v10; // ebp
  char *v11; // r15
  NDIS_HANDLE *v12; // rdx
  NDIS_HANDLE *v13; // rcx
  KSPIN_LOCK *v14; // rcx
  void (__fastcall *v15)(_QWORD); // rax
  NDIS_HANDLE *v16; // rdx
  NDIS_HANDLE *v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // r8
  NDIS_HANDLE *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  PVOID WnodeEventItem; // [rsp+80h] [rbp+8h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLqL(
      WPP_GLOBAL_Control->AutoLogContext,
      **((unsigned int **)NdisVcHandle + 1),
      v1,
      v2,
      MessageGuid,
      (char)NdisVcHandle);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v5 = (_DWORD *)*((_QWORD *)NdisVcHandle + 1);
  v6 = v4;
  if ( (*v5 & 3) != 0 )
  {
    v7 = 65539;
    goto LABEL_30;
  }
  if ( (*v5 & 4) != 0 )
  {
    v7 = -1073676286;
    goto LABEL_30;
  }
  *((_DWORD *)NdisVcHandle + 1) |= 0x80000000;
  if ( *((_DWORD *)NdisVcHandle + 22) && *((_QWORD *)NdisVcHandle + 27) )
  {
    *v5 |= 8u;
  }
  if ( *((_QWORD *)NdisVcHandle + 38) )
  {
    WnodeEventItem = 0LL;
    ndisSetupWmiNode(
      *((struct _NDIS_MINIPORT_BLOCK **)NdisVcHandle + 24),
      (const struct _UNICODE_STRING *)((char *)NdisVcHandle + 296),
      0,
      (__int128 *)&GUID_NDIS_NOTIFY_VC_REMOVAL,
      (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
    v8 = (char *)NdisVcHandle + 192;
    if ( WnodeEventItem )
    {
      v10 = IoWMIWriteEvent(WnodeEventItem);
      if ( v10 < 0 )
      {
        v11 = (char *)NdisVcHandle + 192;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = v10;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x12u,
            0x14u,
            (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
            v26);
          v11 = (char *)NdisVcHandle + 192;
        }
        if ( (byte_140123041 & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            v9,
            &IoWMIWriteEventFailed,
            (const GUID *)(*((_QWORD *)NdisVcHandle + 24) + 4008LL),
            v10,
            1,
            0);
          v8 = v11;
        }
        ExFreePoolWithTag(WnodeEventItem, 0);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v8 + 1344LL));
    v12 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 40);
    if ( v12[1] != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_35;
    }
    v13 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 41);
    if ( *v13 != (char *)NdisVcHandle + 320 )
    {
      goto LABEL_35;
    }
    *v13 = v12;
    v12[1] = v13;
    --*(_WORD *)(*(_QWORD *)v8 + 1384LL);
    ExFreePoolWithTag(*((PVOID *)NdisVcHandle + 38), 0);
    v14 = (KSPIN_LOCK *)(*(_QWORD *)v8 + 1344LL);
    *((_QWORD *)NdisVcHandle + 38) = 0LL;
    *((_DWORD *)NdisVcHandle + 74) = 0;
    KeReleaseSpinLockFromDpcLevel(v14);
  }
  v15 = (void (__fastcall *)(_QWORD))*((_QWORD *)NdisVcHandle + 12);
  if ( v15 )
  {
    v15(*((_QWORD *)NdisVcHandle + 13));
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v16 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 4);
  if ( v16[1] != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_35;
  }
  v17 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 5);
  if ( *v17 != (char *)NdisVcHandle + 32 )
  {
    goto LABEL_35;
  }
  *v17 = v16;
  v16[1] = v17;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 10) + 232LL));
  v18 = *((_QWORD *)NdisVcHandle + 17);
  if ( v18 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v18 + 232));
    v19 = (_QWORD *)*((_QWORD *)NdisVcHandle + 19);
    if ( (NDIS_HANDLE)v19[1] == (char *)NdisVcHandle + 152 )
    {
      v20 = (NDIS_HANDLE *)*((_QWORD *)NdisVcHandle + 20);
      if ( *v20 == (char *)NdisVcHandle + 152 )
      {
        *v20 = v19;
        v19[1] = v20;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*((_QWORD *)NdisVcHandle + 17) + 232LL));
        goto LABEL_29;
      }
    }
LABEL_35:
    __fastfail(3u);
  }
LABEL_29:
  v7 = 0;
LABEL_30:
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v6);
  if ( !v7 )
  {
    ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v21, v22, v23);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v26) = v7;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x15u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v26);
  }
  return v7;
}
