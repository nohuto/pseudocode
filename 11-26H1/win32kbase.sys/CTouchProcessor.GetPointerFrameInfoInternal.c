/*
 * XREFs of ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 * Callers:
 *     NtUserGetPointerInfoList
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameInfoInternal(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        __int16 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned int *a8,
        struct tagPOINTER_INFO *a9)
{
  struct _LIST_ENTRY *v9; // rsi
  __int64 ThreadPointerHookData; // r10
  int *v14; // rdx
  int v16; // ecx

  v9 = (struct _LIST_ENTRY *)((char *)a2 + 1208);
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1208, a3);
  if ( !ThreadPointerHookData
    && (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(this, v9, a3)) == 0
    || (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0
    || (v14 = *(int **)(ThreadPointerHookData + 24)) == 0LL )
  {
LABEL_13:
    v16 = 87;
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(ThreadPointerHookData + 48) & 1) == 0 )
  {
    v16 = 5;
    goto LABEL_12;
  }
  if ( a4 == 1 || a4 == *(_DWORD *)(ThreadPointerHookData + 20) )
  {
    if ( (unsigned int)CTouchProcessor::GetPointerFrameDataWithHistory((PERESOURCE *)this, v14, a4, a5, a6, a7, a8, a9) )
    {
      return 1LL;
    }
    goto LABEL_13;
  }
  v16 = 1629;
LABEL_12:
  UserSetLastError(v16);
  return 0LL;
}
