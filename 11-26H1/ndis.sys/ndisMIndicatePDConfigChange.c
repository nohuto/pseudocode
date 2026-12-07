/*
 * XREFs of ?ndisMIndicatePDConfigChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEBXKE@Z
 * Callers:
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?NdisTraceLoggingPacketDirectConfigChanged@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisValidatePDConfigBuffer@@YAEKPEBU_NDIS_PD_CONFIG@@@Z
 *     memmove
 *     NdisWriteErrorLogEntry
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qdd
 */

char __fastcall ndisMIndicatePDConfigChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        const struct _NDIS_PD_CONFIG *a3,
        unsigned int a4,
        KIRQL NewIrql)
{
  struct _NDIS_PD_BLOCK *PDBlock; // rbx
  char v6; // r14
  SIZE_T v7; // rsi
  void *v10; // rcx
  PVOID Pool2; // rax
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  bool v17; // zf
  KIRQL v18; // dl
  int MessageGuid; // [rsp+20h] [rbp-28h]

  PDBlock = a1->PDBlock;
  v6 = 0;
  v7 = a4;
  NewIrql = 0;
  if ( PDBlock )
  {
    if ( !ndisValidatePDConfigBuffer(a4, a3) )
    {
      ndisBugCheckEx(0x20uLL, 0x40020200uLL, (ULONG_PTR)a1, (ULONG_PTR)a3);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( *((_DWORD *)PDBlock + 9) < (unsigned int)v7 )
    {
      v10 = (void *)*((_QWORD *)PDBlock + 3);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        *((_QWORD *)PDBlock + 4) = 0LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v7, 'oADN');
      *((_QWORD *)PDBlock + 3) = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)PDBlock + 9) = v7;
      }
    }
    v12 = (void *)*((_QWORD *)PDBlock + 3);
    if ( !v12 )
    {
      NdisWriteErrorLogEntry(a1, 0xC0001389, 1u, 4294967293LL);
      goto LABEL_20;
    }
    memmove(v12, a3, v7);
    *((_DWORD *)PDBlock + 8) = v7;
    if ( !*((_BYTE *)PDBlock + 12) )
    {
      v15 = *((_QWORD *)PDBlock + 3);
      if ( *(_BYTE *)(v15 + 8) == 1 )
      {
        *(_BYTE *)(v15 + 8) = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_18:
          v16 = *((_QWORD *)PDBlock + 3);
          v6 = 1;
          v17 = *(_DWORD *)(v16 + 16) == 0;
          LOBYTE(v16) = *(_BYTE *)(v16 + 8);
          NdisTraceLoggingPacketDirectConfigChanged(a1, !v17, v16);
LABEL_20:
          v18 = NewIrql;
          a1->MiniportThread = 0LL;
          KeReleaseSpinLock(&a1->Lock, v18);
          return v6;
        }
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Du,
          0x41u,
          (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
          a1);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->AutoLogContext, v13, v14, 0x42u, MessageGuid);
    }
    goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0x1Du,
      0x40u,
      (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
      a1);
  }
  return v6;
}
