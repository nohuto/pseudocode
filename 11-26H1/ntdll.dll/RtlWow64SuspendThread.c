/*
 * XREFs of RtlWow64SuspendThread
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtSuspendThread
 *     RtlpWow64IsNinjaSuspendRequiredForThread
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64OpenThreadProcess
 */

__int64 __fastcall RtlWow64SuspendThread(HANDLE SourceHandle, PULONG PreviousSuspendCount, __int64 a3)
{
  int IsNinjaSuspendRequiredForThread; // ebx
  int v6; // eax
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v9 = 0;
  *(_OWORD *)v8 = 0LL;
  IsNinjaSuspendRequiredForThread = RtlpWow64OpenThreadProcess(
                                      SourceHandle,
                                      (__int64)PreviousSuspendCount,
                                      a3,
                                      &Handle,
                                      (_CLIENT_ID *)v8);
  if ( IsNinjaSuspendRequiredForThread >= 0 )
  {
    IsNinjaSuspendRequiredForThread = RtlpWow64IsNinjaSuspendRequiredForThread(Handle, (void **)v8, &v9);
    if ( IsNinjaSuspendRequiredForThread >= 0 )
    {
      if ( v9 )
      {
        v6 = RtlpWow64NinjaSuspendThread(Handle, SourceHandle, (void **)v8, PreviousSuspendCount);
      }
      else
      {
        v6 = NtSuspendThread(SourceHandle, PreviousSuspendCount);
      }
      IsNinjaSuspendRequiredForThread = v6;
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)IsNinjaSuspendRequiredForThread;
}
