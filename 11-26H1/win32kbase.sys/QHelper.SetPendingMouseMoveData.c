/*
 * XREFs of ?SetPendingMouseMoveData@QHelper@@YAXAEBVCInputDest@@AEAU_PendingMouseMove@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 */

void __fastcall QHelper::SetPendingMouseMoveData(
        QHelper *this,
        const struct CInputDest *a2,
        struct _PendingMouseMove *a3)
{
  __int64 Queue; // rax

  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    *(_OWORD *)(Queue + 264) = *(_OWORD *)a2;
    *(_OWORD *)(Queue + 280) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(Queue + 296) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(Queue + 312) = *((_OWORD *)a2 + 3);
    *(_OWORD *)(Queue + 328) = *((_OWORD *)a2 + 4);
    *(_OWORD *)(Queue + 344) = *((_OWORD *)a2 + 5);
    *(_QWORD *)(Queue + 360) = *((_QWORD *)a2 + 12);
  }
}
