/*
 * XREFs of NdisReleaseNicActive
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcIsTempRefNeededAfterDeref@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisSetTempRefTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisValidComponentId@@YAEW4_NDIS_PM_COMPONENT_ID@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_qL
 */

char __fastcall NdisReleaseNicActive(__int64 a1, int a2)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rdi
  unsigned __int8 IsTempRefNeededAfterDeref; // r15
  int v4; // r12d
  int v7; // r13d
  __int64 AoAc; // rbx
  _UNKNOWN **v9; // rax
  void *v10; // rdx
  GUID *v11; // r8
  KIRQL v12; // si
  __int64 v13; // rcx
  int active; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v17[8]; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]

  v2 = *(struct _NDIS_MINIPORT_BLOCK **)(a1 + 16);
  IsTempRefNeededAfterDeref = 0;
  v4 = 0;
  v7 = 0;
  AoAc = (__int64)v2->AoAc;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x35u,
      (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
      a1,
      a2);
  }
  LOBYTE(v9) = ndisValidComponentId(a2);
  if ( (_BYTE)v9 && v2->AoAc )
  {
    if ( ndisWdfTryAcquireNicActive && (v2->Flags & 0x80u) != 0 && WPP_RECORDER_INITIALIZED != v10 )
    {
      WPP_RECORDER_SF_(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x36u, v11);
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
    if ( *(_DWORD *)(a1 + 848) && *(int *)(AoAc + 52) > 0 )
    {
      active = ndisAoAcActiveRefSubtract(AoAc, a2, 1);
      v7 = --*(_DWORD *)(a1 + 848);
      v4 = active;
      IsTempRefNeededAfterDeref = ndisAoAcIsTempRefNeededAfterDeref((struct _NDIS_MINIPORT_AOAC *)AoAc);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v12);
    if ( (byte_140123043 & 4) != 0 )
    {
      LODWORD(v18) = v4;
      *(_DWORD *)v17 = v7;
      LODWORD(MessageGuid) = a2;
      McTemplateK0xqqq_EtwWriteTransfer(
        v13,
        (const EVENT_DESCRIPTOR *)"@(",
        &v2->InterfaceGuid,
        v2->NetLuid.Value,
        MessageGuid,
        *(_QWORD *)v17,
        v18);
    }
    if ( IsTempRefNeededAfterDeref )
    {
      ndisSetTempRefTimer(v2, *(_DWORD *)(AoAc + 284));
    }
    v9 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v7;
      *(_DWORD *)v17 = v4;
      LOBYTE(v9) = WPP_RECORDER_SF_Ld(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     0xEu,
                     0x37u,
                     (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
                     *(_QWORD *)v17,
                     v18);
    }
  }
  return (char)v9;
}
