/*
 * XREFs of ?ndisReferenceNextUnprocessedOpenEx@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 */

struct _NDIS_OPEN_BLOCK *__fastcall ndisReferenceNextUnprocessedOpenEx(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KIRQL v2; // r14
  _NDIS_OPEN_BLOCK *OpenQueue; // rbx
  int v5; // [rsp+30h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 1;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x14u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1,
      v5);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  OpenQueue = a1->OpenQueue;
  a1->MiniportThread = KeGetCurrentThread();
  while ( OpenQueue )
  {
    KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
    if ( (OpenQueue->OpenFlags & 0x80000) != 0 && (OpenQueue->OpenFlags & 0x10) == 0 )
    {
      OpenQueue->OpenFlags |= 0x10u;
    }
    else if ( (OpenQueue->OpenFlags & 0x18010) == 0 )
    {
      OpenQueue->OpenFlags |= 0x80010u;
      KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
      break;
    }
    KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
    OpenQueue = OpenQueue->MiniportNextOpen;
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x15u,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      a1,
      OpenQueue);
  }
  return OpenQueue;
}
