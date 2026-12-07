/*
 * XREFs of PopPolicyWorkerAction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     PopAcquirePolicyLock
 *     PopCompleteAction
 *     PopGetPolicyWorker
 *     PopIssueActionRequest
 *     PopReleasePolicyLock
 *     PopSetPowerActionState
 *     PopThermalSxExit
 */

__int64 PopPolicyWorkerAction()
{
  char v0; // bp
  char v1; // si
  __int64 v2; // r15
  unsigned int v3; // edi
  unsigned int v4; // ebx
  int v5; // r14d
  LONG v6; // edi
  __int64 *i; // rbx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  LONG v11; // [rsp+38h] [rbp-50h]
  int v12; // [rsp+3Ch] [rbp-4Ch]
  _QWORD v13[9]; // [rsp+40h] [rbp-48h] BYREF

  v0 = 0;
  PopAcquirePolicyLock();
  v1 = 1;
  qword_140F112E8 = (__int64)KeGetCurrentThread();
  if ( byte_140F11121 == 1 )
  {
    v2 = (int)qword_140F11124;
    v3 = HIDWORD(qword_140F11124);
    v4 = dword_140F1112C;
    PopSetPowerActionState(2);
    v5 = dword_140F11134;
    v6 = PopIssueActionRequest(0LL, (unsigned int)v2, v3, (struct _KLOCK_ENTRIES *)v4);
    if ( (PopAction & 2) != 0 )
    {
      if ( HIDWORD(qword_140F11124) == 5 )
      {
        v5 = 6;
      }
      dword_140F11134 = v5;
      dword_140F1112C = dword_140F1112C & 0x7FFFFFDC | 0x80000020;
      LOBYTE(PopAction) = PopAction & 0xFD;
      PopSetPowerActionState(1);
      PopGetPolicyWorker(2);
    }
    else
    {
      if ( (xmmword_140FC1C10 & 0x8000) != 0 )
      {
        v12 = 0;
        v13[0] = &v10;
        v10 = v2;
        v11 = v6;
        v13[1] = 16LL;
        EtwTraceKernelEvent((__int64)v13, 1u, 0x80008000, 4643, 0x501802u);
      }
      dword_140F11130 = v6;
      PopSetPowerActionState(0);
      for ( i = (__int64 *)PopActionWaiters; i != &PopActionWaiters; i = (__int64 *)*i )
      {
        PopCompleteAction(i[2], v6);
      }
      PopGetPolicyWorker(1);
      v0 = 1;
    }
  }
  else
  {
    v1 = 0;
  }
  qword_140F112E8 = 0LL;
  PopReleasePolicyLock();
  if ( v0 )
  {
    PopThermalSxExit();
  }
  PoResumeFromHibernate = 0;
  if ( v1 && (_QWORD)PoPdcCallbacks )
  {
    guard_dispatch_icall_no_overrides(v8);
  }
  if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return 0LL;
}
