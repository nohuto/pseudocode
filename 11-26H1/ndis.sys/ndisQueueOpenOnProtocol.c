/*
 * XREFs of ?ndisQueueOpenOnProtocol@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisQueueOpenOnProtocol(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_PROTOCOL_BLOCK *a2)
{
  KIRQL v4; // dl
  unsigned __int8 v5; // bp
  char v7[4]; // [rsp+38h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Eu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
  if ( a2->Ref.Closing )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    a1->ProtocolNextOpen = a2->OpenQueue;
    a2->OpenQueue = a1;
  }
  KeReleaseSpinLock(&a2->Ref.SpinLock, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v5;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Fu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2,
      *(_DWORD *)v7);
  }
  return v5;
}
