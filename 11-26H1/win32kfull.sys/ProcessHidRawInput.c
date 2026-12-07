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

void __fastcall ProcessHidRawInput(struct DEVICEINFO *a1, void *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char **v9; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]
  const char **v17; // [rsp+58h] [rbp+20h] BYREF

  v5 = a3;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, (__int64)a2, a3, a4);
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v17, "RawHidInput", 0LL);
  xxxProcessHidInput(a1, a2, v5);
  v9 = v17;
  if ( v17 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( CurrentThreadWin32Thread )
    {
      v14 = *CurrentThreadWin32Thread;
    }
    else
    {
      v14 = 0LL;
    }
    *(_QWORD *)(v14 + 376) = v9[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v17, v11, v12, v13);
  }
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
}
