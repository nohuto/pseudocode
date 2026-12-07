/*
 * XREFs of PopFxNotifyPendingSIrpReady
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopHandleDevicePowerIrpCompletion
 * Callees:
 *     PopSystemIrpCompletion
 */

__int64 __fastcall PopFxNotifyPendingSIrpReady(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 32));
  result = (unsigned int)_InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFF3FF);
  if ( (result & 0x400) != 0 )
  {
    return PopSystemIrpCompletion(
             0LL,
             *(IRP **)(*(_QWORD *)(a1 + 48) + 280LL),
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 280LL)
                       + 72LL * *(char *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 280LL) + 66LL)
                       + 200));
  }
  return result;
}
