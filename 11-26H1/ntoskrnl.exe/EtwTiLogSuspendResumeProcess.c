/*
 * XREFs of EtwTiLogSuspendResumeProcess
 * Callers:
 *     PsFreezeProcess
 *     PsMultiResumeProcess
 *     PsSuspendProcess
 *     PsThawMultiProcess
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

void __fastcall EtwTiLogSuspendResumeProcess(int a1, struct _KTHREAD *a2, __int64 a3, int a4)
{
  int v7; // ebx
  int v8; // ebx
  __int64 *v9; // rbx
  _KPROCESS *Process; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // r10d
  int v14; // eax
  int v15; // r10d
  unsigned __int64 v16; // [rsp+30h] [rbp-128h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-120h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v19[28]; // [rsp+50h] [rbp-108h] BYREF
  int v20; // [rsp+160h] [rbp+8h] BYREF

  if ( a1 >= 0 )
  {
    v20 = a1;
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xC00000uLL) )
      {
        if ( a4 )
        {
          v7 = a4 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                return;
              }
              v9 = THREATINT_THAW_PROCESS;
            }
            else
            {
              v9 = (__int64 *)&THREATINT_FREEZE_PROCESS;
            }
          }
          else
          {
            v9 = THREATINT_RESUME_PROCESS;
          }
        }
        else
        {
          v9 = THREATINT_SUSPEND_PROCESS;
        }
        Process = a2->Process;
        if ( EtwEventEnabled(EtwThreatIntProvRegHandle, (PCEVENT_DESCRIPTOR)v9) )
        {
          *(_QWORD *)&UserData.Size = 4LL;
          UserData.Ptr = (ULONGLONG)&v20;
          v11 = EtwpTiFillProcessIdentity(v19, (__int64)Process, &v16);
          v12 = EtwpTiFillThreadIdentity(&UserData.Ptr + 2 * (unsigned int)(v11 + 1), (__int64)a2);
          v14 = EtwpTiFillProcessIdentity(&UserData.Ptr + 2 * (unsigned int)(v12 + v13 + 1), a3, &v17);
          EtwWrite(EtwThreatIntProvRegHandle, (PCEVENT_DESCRIPTOR)v9, 0LL, v14 + v15 + 1, &UserData);
        }
      }
    }
  }
}
