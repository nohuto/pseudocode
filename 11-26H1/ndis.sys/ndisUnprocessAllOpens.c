/*
 * XREFs of ?ndisUnprocessAllOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisUnprocessAllOpens(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KIRQL v2; // r15
  _NDIS_OPEN_BLOCK *OpenQueue; // rbx
  _NDIS_OPEN_BLOCK *MiniportNextOpen; // rdi
  volatile unsigned int OpenFlags; // eax
  _KEVENT *WaitNetPnpEvent; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x16u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  OpenQueue = a1->OpenQueue;
  a1->MiniportThread = KeGetCurrentThread();
  if ( OpenQueue )
  {
    do
    {
      MiniportNextOpen = OpenQueue->MiniportNextOpen;
      KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
      OpenFlags = OpenQueue->OpenFlags;
      if ( (OpenFlags & 0x80010) == 0x80010 )
      {
        WaitNetPnpEvent = OpenQueue->WaitNetPnpEvent;
        OpenQueue->OpenFlags = OpenFlags & 0xFFF7FFEF;
        if ( WaitNetPnpEvent )
        {
          KeSetEvent(WaitNetPnpEvent, 0, 0);
          OpenQueue->WaitNetPnpEvent = 0LL;
        }
      }
      else if ( (OpenFlags & 0x80000) != 0 )
      {
        OpenQueue->OpenFlags &= ~0x80000u;
      }
      KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
      OpenQueue = MiniportNextOpen;
    }
    while ( MiniportNextOpen );
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x17u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1);
  }
}
