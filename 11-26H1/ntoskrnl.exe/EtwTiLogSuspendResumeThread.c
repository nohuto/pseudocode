/*
 * XREFs of EtwTiLogSuspendResumeThread
 * Callers:
 *     PsMultiResumeThread
 *     PspSuspendThread
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

void __fastcall EtwTiLogSuspendResumeThread(int a1, struct _KTHREAD *a2, __int64 a3, char a4)
{
  _KPROCESS *Process; // r15
  const EVENT_DESCRIPTOR *v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // r10d
  int v12; // eax
  int v13; // r10d
  int v14; // eax
  int v15; // r8d
  unsigned __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+190h] [rbp+90h] BYREF

  if ( a1 >= 0 )
  {
    v20 = a1;
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x300000uLL) )
      {
        Process = a2->Process;
        v8 = (const EVENT_DESCRIPTOR *)THREATINT_SUSPEND_THREAD;
        if ( !a4 )
        {
          v8 = &THREATINT_RESUME_THREAD;
        }
        if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v8) )
        {
          *(_QWORD *)&UserData.Size = 4LL;
          UserData.Ptr = (ULONGLONG)&v20;
          v9 = EtwpTiFillProcessIdentity(v19, (__int64)Process, &v16);
          v10 = EtwpTiFillThreadIdentity(&UserData.Ptr + 2 * (unsigned int)(v9 + 1), (__int64)a2);
          v12 = EtwpTiFillProcessIdentity(
                  &UserData.Ptr + 2 * (unsigned int)(v10 + v11 + 1),
                  *(_QWORD *)(a3 + 544),
                  &v17);
          v14 = EtwpTiFillThreadIdentity(&UserData.Ptr + 2 * (unsigned int)(v12 + v13 + 1), a3);
          EtwWrite(EtwThreatIntProvRegHandle, v8, 0LL, v14 + v15 + 1, &UserData);
        }
      }
    }
  }
}
