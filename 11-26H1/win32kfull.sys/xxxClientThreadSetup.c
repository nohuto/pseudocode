/*
 * XREFs of xxxClientThreadSetup
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 __fastcall xxxClientThreadSetup(__int64 a1, __int64 a2)
{
  unsigned int Count; // eax
  unsigned int v3; // ebx
  char v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0;
  Count = AtomicExecutionCheck::GetCount(a1, a2);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v5);
  EtwTraceBeginCallback(84LL);
  v3 = KeUserModeCallback(84LL, 0LL, 0LL, (__int64)&v7, (__int64)&v6);
  EtwTraceEndCallback(84LL);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v5);
  return v3;
}
