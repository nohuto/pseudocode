/*
 * XREFs of ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callers:
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisIncrementSyncIdleCountersLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisWdmSetBusySync(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, int a3)
{
  __int16 v3; // r14
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r15
  __int64 v11; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h]

  v3 = 0;
  SelectiveSuspend = a1->SelectiveSuspend;
  if ( (a1->Flags & 0x80u) != 0 )
  {
    NT_ASSERT("(!(MINIPORT_TEST_FLAG(Miniport, 0x00000080)))");
  }
  while ( 1 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    v9 = *((_DWORD *)SelectiveSuspend + 126);
    v10 = v8;
    if ( (v9 & 0x14) == 0 || (v9 & 0x200) != 0 )
    {
      break;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
    if ( !v3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v13) = a2;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xFu,
          0x25u,
          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
          a1,
          v13);
      }
      if ( (byte_140123041 & 8) != 0 )
      {
        LODWORD(MessageGuid) = a2;
        McTemplateK0qq_EtwWriteTransfer(
          v11,
          &SSResumeRequested,
          &a1->InterfaceGuid,
          (a1->NetLuid.Value >> 24) & 0xFFFFFF,
          (__int64)MessageGuid);
      }
    }
    ndisCancelIdleRequestSync(a1, a2, a3, 1);
    ++v3;
  }
  ndisIncrementSyncIdleCountersLocked((__int64)SelectiveSuspend, a2, a3);
  ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, a2, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v10);
}
