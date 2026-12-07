/*
 * XREFs of ExDeleteTimer
 * Callers:
 *     ?ExpLookasideMgrCleanup@@YAXPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     CancelTimerCallbacksAndDeleteTimer
 *     DifExDeleteTimerWrapper
 *     EtwpFreeLoggerContext
 *     HalpUnregisterPmuNotification
 *     WdtpCancelTimer
 * Callees:
 *     DifObjTrkIsKvEnabledForPlugin
 *     DifObjTrkRemoveItem
 *     ExpCheckForFreedEnhancedTimer
 *     KeDisableTimer2
 */

BOOLEAN ExDeleteTimer(PEX_TIMER Timer, BOOLEAN Cancel, BOOLEAN Wait, PEXT_DELETE_PARAMETERS Parameters)
{
  unsigned int v8; // r9d
  ULONG_PTR Version; // rax
  __int64 v11[7]; // [rsp+30h] [rbp-38h] BYREF

  ExpCheckForFreedEnhancedTimer((ULONG_PTR)Timer);
  if ( Parameters )
  {
    Version = Parameters->Version;
    if ( (_DWORD)Version )
    {
      KeBugCheckEx(0xC7u, 9uLL, 1uLL, Version, 0LL);
    }
    *((_QWORD *)Timer + 17) = KiWaitNever ^ __ROR8__(
                                              (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (__int64)Parameters->DeleteCallback),
                                              KiWaitNever);
    *((_QWORD *)Timer + 18) = KiWaitNever ^ __ROR8__(
                                              (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (__int64)Parameters->DeleteContext),
                                              KiWaitNever);
  }
  if ( DifObjTrkIsKvEnabledForPlugin(0x32u) )
  {
    DifObjTrkRemoveItem(v8, (unsigned __int64)Timer, 0);
  }
  v11[1] = (__int64)Timer;
  v11[0] = (__int64)ExpFinalizeTimerDeletion;
  return KeDisableTimer2((__int64)Timer, Cancel, Wait, v11);
}
