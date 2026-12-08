/*
 * XREFs of ProcessHidRawInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     xxxProcessHidInput
 */

void __fastcall ProcessHidRawInput(struct DEVICEINFO *a1, void *a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const char **v8; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  const char **v14; // [rsp+58h] [rbp+20h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v12, (__int64)a2);
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v14, "RawHidInput", 0LL);
  xxxProcessHidInput(a1, a2, a3);
  v8 = v14;
  if ( v14 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v7, v6);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(v11 + 376) = v8[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v14, v10);
  }
  if ( v12[0] )
  {
    --*(_DWORD *)(v13 + 28);
  }
}
