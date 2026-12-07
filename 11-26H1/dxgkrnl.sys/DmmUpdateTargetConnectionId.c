/*
 * XREFs of ?DmmUpdateTargetConnectionId@@YAJQEAXI@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?UpdateTargetConnectionId@VIDPN_MGR@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateTargetConnectionId(_QWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  struct _KTHREAD **v6; // rdi
  unsigned int updated; // ebx
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 12447;
    return 3223191554LL;
  }
  v5 = a1[404];
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12460;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v6 = *(struct _KTHREAD ***)(v5 + 104);
  if ( v6 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v8, *(_QWORD *)(v5 + 104));
    updated = VIDPN_MGR::UpdateTargetConnectionId(v6, a2);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v8 + 40));
    return updated;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 12474;
  }
  return result;
}
