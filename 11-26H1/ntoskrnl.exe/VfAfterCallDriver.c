/*
 * XREFs of VfAfterCallDriver
 * Callers:
 *     IovCallDriver
 *     IovCallDriverWithStackBuffer
 * Callees:
 *     ExReleaseRundownProtection_0
 *     IovpCallDriver2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreInterruptsEnabled
 *     RtlpInterlockedPushEntrySList
 *     VfBugCheckNoStackUsage
 *     ViErrorReport1
 */

void __fastcall VfAfterCallDriver(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  ULONG_PTR CombinedApcDisable; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  _SLIST_ENTRY *v8; // rdx

  if ( a1 )
  {
    if ( !KeAreInterruptsEnabled() && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      *(_BYTE *)(a1 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      qword_140FF1F18 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)&VfBugcheckTmpData = 196LL;
      BugCheckParameter1 = 193LL;
      *(_OWORD *)&xmmword_140FF1F20 = 0LL;
      goto LABEL_9;
    }
    if ( *(_BYTE *)(a1 + 156) != KeGetCurrentIrql() && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      *(_BYTE *)(a1 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      v4 = 0LL;
      qword_140FF1F18 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)&VfBugcheckTmpData = 201LL;
      BugCheckParameter1 = 18LL;
      do
      {
        *(&xmmword_140FF1F20 + v4) = *(unsigned __int8 *)(a1 + v4 + 156);
        ++v4;
      }
      while ( v4 != 2 );
LABEL_9:
      VfBugCheckNoStackUsage();
    }
    if ( *(_DWORD *)(a1 + 188) != KeGetCurrentThread()->WaitBlock[3].SpareLong
      && !_bittest((const signed __int32 *)&VfRuleClasses, 0x16u) )
    {
      *(_BYTE *)(a1 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      qword_140FF1F18 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)&VfBugcheckTmpData = 196LL;
      BugCheckParameter1 = 197LL;
      CombinedApcDisable = KeGetCurrentThread()->CombinedApcDisable;
      *(&xmmword_140FF1F20 + 1) = *(unsigned int *)(a1 + 188);
      xmmword_140FF1F20 = CombinedApcDisable;
      VfBugCheckNoStackUsage();
    }
    v6 = (_DWORD *)(a1 + 152);
    if ( (MmVerifierData & 0x10) != 0 && (*v6 & 2) != 0 && *a2 == 259 )
    {
      ViErrorReport1(775, *(const void **)(a1 + 176), *(const void **)(a1 + 168));
    }
    else if ( (*v6 & 1) != 0 )
    {
      IovpCallDriver2((__int64 *)a1, a2);
    }
    v7 = *(_QWORD *)(a1 + 208);
    if ( v7 )
    {
      *(_OWORD *)v7 = 0LL;
      *(_OWORD *)(v7 + 16) = 0LL;
      RtlpInterlockedPushEntrySList(&IovIrpStackTrackerHead, (PSLIST_ENTRY)v7);
      _InterlockedDecrement(&IovIrpStackTrackerCount);
    }
    v8 = *(_SLIST_ENTRY **)(a1 + 200);
    if ( v8 )
    {
      *v8 = 0LL;
      RtlpInterlockedPushEntrySList(&IovIrpTrackerHead, v8);
      _InterlockedDecrement(&IovIrpTrackerCount);
    }
    if ( *(_BYTE *)(a1 + 192) )
    {
      ExReleaseRundownProtection_0(&IovRundown);
    }
  }
}
