/*
 * XREFs of VidSchiProcessIsrSuspendContextCompleted
 * Callers:
 *     VidSchDdiNotifyInterruptWorker
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiProcessIsrSuspendContextCompleted(_SLIST_HEADER *a1, __int64 a2)
{
  _SLIST_ENTRY *v4; // rbp
  __int64 result; // rax
  _SLIST_ENTRY *Next; // rbx
  PSLIST_ENTRY v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]

  v4 = *(_SLIST_ENTRY **)(*(_QWORD *)(a2 + 8) + 8LL);
  result = a1[41].Alignment;
  Next = v4[1].Next;
  if ( !_bittest64((const signed __int64 *)result, WORD2(Next->Next)) )
  {
    result = LODWORD(Next[1].Next);
    if ( (_DWORD)result != 1 )
    {
      if ( LODWORD(Next[1].Next) == 2 )
      {
        v10 = WORD2(Next->Next);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 16LL, (__int64)a1, v10, 0LL);
        WdLogGlobalForLineNumber = 916;
        JUMPOUT(0x1400235C4LL);
      }
      v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)&Next[833]);
      if ( v7 )
      {
        v7[2].Next = v4;
        *((_QWORD *)&v7[2].Next + 1) = *(_QWORD *)(a2 + 16);
        LODWORD(v7->Next) = 17;
        return (__int64)ExpInterlockedPushEntrySList(a1 + 129, v7 + 1);
      }
      else
      {
        WdLogSingleEntry1(1LL, WORD2(Next->Next));
        v11 = WORD2(Next->Next);
        WdLogGlobalForLineNumber = 472;
        return DxgkLogInternalTriageEvent(
                 v8,
                 0x40000LL,
                 v9,
                 (__int64)L"The list of pending context suspend completed interrupts is full on node %d. There must be sev"
                           "ere contention on the scheduler spin lock. This interrupt will be ignored.",
                 v11,
                 0LL,
                 0LL,
                 0LL);
      }
    }
  }
  return result;
}
