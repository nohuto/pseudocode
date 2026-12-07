/*
 * XREFs of ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 * Callers:
 *     NtUserGetPointerInfoList
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerInfoHistoryInternal(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        __int16 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned __int8 *a7)
{
  struct _LIST_ENTRY *v7; // rsi
  __int64 ThreadPointerHookData; // r10
  __int64 v12; // rdx
  int v14; // ecx

  v7 = (struct _LIST_ENTRY *)((char *)a2 + 1208);
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1208, a3);
  if ( !ThreadPointerHookData
    && (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(this, v7, a3)) == 0
    || (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0
    || (v12 = *(_QWORD *)(ThreadPointerHookData + 24)) == 0 )
  {
LABEL_10:
    v14 = 87;
    goto LABEL_11;
  }
  if ( a4 == 1 || a4 == *(_DWORD *)(ThreadPointerHookData + 20) )
  {
    if ( (unsigned int)CTouchProcessor::GetPointerDataWithHistory(
                         (PERESOURCE *)this,
                         v12,
                         a4,
                         a5,
                         a6,
                         (struct tagPOINTER_TOUCH_INFO *)a7) )
    {
      return 1LL;
    }
    goto LABEL_10;
  }
  v14 = 1629;
LABEL_11:
  UserSetLastError(v14);
  return 0LL;
}
