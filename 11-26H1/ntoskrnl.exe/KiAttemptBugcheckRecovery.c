/*
 * XREFs of KiAttemptBugcheckRecovery
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     DbgPrintEx
 *     IoRevertFromDemotedDumpType
 *     IoSaveBugCheckRecoveryStatus
 *     KiBugCheckDebugBreak
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiCaptureDumpPreRecovery
 *     KiGetRecoveryInformation
 *     KiInvokeBugCheckEntryCallbacks
 *     KiIsRecoveryPossibleOnCurrentStack
 *     KiRecordRecoveryFailure
 *     KiSaveBugcheckRecoveryProgress
 *     KiScheduleBugcheckRecovery
 *     KiSetBugCheckRecoveryProgressFlag
 *     KiUpdateBugcheckRecoveryProgress
 *     KiYieldWaitForDebugger
 */

__int64 KiAttemptBugcheckRecovery()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  SIZE_T v2; // r9
  ULONG v3; // ecx
  __int64 v4; // rdi
  int v5; // ebx
  char *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  SIZE_T v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+50h] [rbp-10h]
  char v15; // [rsp+80h] [rbp+20h] BYREF
  char v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = 0;
  v15 = 0;
  if ( (KiBugcheckRecoveryState & 2) != 0 || KiRecoveryCallbackCount <= 0 )
  {
    goto LABEL_29;
  }
  if ( KiBugcheckOwnerKeepsOthersFrozen )
  {
    __fastfail(5u);
  }
  if ( !KiIsRecoveryPossibleOnCurrentStack() )
  {
    v3 = 1;
LABEL_28:
    KiRecordRecoveryFailure(v3, v0, v1, v2);
    goto LABEL_29;
  }
  _m_prefetchw(&KiBugcheckRecoveryState);
  if ( (_InterlockedOr(&KiBugcheckRecoveryState, 0x10001u) & 0x10) != 0 )
  {
    goto LABEL_29;
  }
  KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0);
  if ( (int)KiSetBugCheckRecoveryProgressFlag(0x8000) < 0 )
  {
    goto LABEL_27;
  }
  KiGetRecoveryInformation(&KiBugcheckRecoveryInformation);
  v4 = qword_140F15CA8;
  v5 = dword_140F15CA4;
  v12 = 0LL;
  LODWORD(v13) = 0;
  BYTE4(v12) = KeGetCurrentIrql();
  IoSaveBugCheckRecoveryStatus((int *)&v12);
  v14 = v5;
  v12 = 0LL;
  v13 = v4;
  if ( (int)KiUpdateBugcheckRecoveryProgress((__int64)&v12) < 0
    || (int)KiSaveBugcheckRecoveryProgress(192) < 0
    || (KiInvokeBugCheckEntryCallbacks(0x3FFu, (__int64)&KiBugcheckRecoveryInformation, 0x4Cu),
        HIDWORD(v12) = (unsigned __int8)byte_140F15C87,
        LODWORD(v13) = dword_140F15CC8,
        LODWORD(v12) = 1,
        IoSaveBugCheckRecoveryStatus((int *)&v12),
        (int)KiSaveBugcheckRecoveryProgress(193) < 0) )
  {
LABEL_27:
    v3 = 5;
    goto LABEL_28;
  }
  if ( !byte_140F15C87 )
  {
    v3 = 2;
    goto LABEL_28;
  }
  word_140E010A6 |= 2u;
  _InterlockedOr(&KiBugcheckRecoveryState, 0x20002u);
  v6 = &v16;
  KiBugcheckRecoveryDumpPolicy = dword_140F15CC8;
  if ( !byte_140F15C95 )
  {
    v6 = 0LL;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(dword_140F15CA4, (__int64)v6) )
  {
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "*******************************************************************************\n"
      "                           Bugcheck Recovery\n"
      "*******************************************************************************\n");
    DbgPrintEx(
      0x65u,
      0,
      " You are seeing this message because the system has bugchecked and\n is attempting a bugcheck recovery.\n");
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      " System Error Info:\n"
      "     Bugcheck Code: 0x%08lx\n"
      "     Parameter 1: 0x%p\n"
      "     Parameter 2: 0x%p\n"
      "     Parameter 3: 0x%p\n"
      "     Parameter 4: 0x%p\n",
      dword_140F15CA4,
      (const void *)qword_140F15CA8,
      (const void *)qword_140F15CB0,
      (const void *)qword_140F15CB8,
      (const void *)qword_140F15CC0);
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      " Bugcheck Recovery Info Location: 0x%p\n"
      "*******************************************************************************\n"
      "\n",
      &KiBugcheckRecoveryInformation);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        KiBugCheckDebugBreak(3u);
      }
    }
  }
  if ( (int)KiCaptureDumpPreRecovery(v7, &v15) < 0 )
  {
    KiBugcheckRecoveryDumpPolicy |= 0x10u;
  }
  if ( (int)KiSaveBugcheckRecoveryProgress(194) < 0
    || (_InterlockedOr(&KiBugcheckRecoveryState, 0x40004u),
        KiScheduleBugcheckRecovery(),
        _InterlockedAnd(&KiBugcheckRecoveryState, 0xFFFFFFFB),
        (int)KiSaveBugcheckRecoveryProgress(195) < 0) )
  {
    KiRecordRecoveryFailure(5u, v8, v9, v10);
  }
  if ( v15 )
  {
    IoRevertFromDemotedDumpType();
  }
LABEL_29:
  IoPreparedTriageDumpData = 0LL;
  qword_140F27D68 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  _m_prefetchw(&KiBugcheckRecoveryState);
  _InterlockedOr(
    &KiBugcheckRecoveryState,
    (_InterlockedAnd(&KiBugcheckRecoveryState, 0xFFFFFFFC) & 2) != 0 ? 0x100000 : 0x80000);
  _m_prefetchw(&KiBugcheckRecoveryState);
  result = (unsigned int)_InterlockedOr(&KiBugcheckRecoveryState, 8u);
  if ( (result & 8) != 0 )
  {
    KiYieldWaitForDebugger();
  }
  return result;
}
