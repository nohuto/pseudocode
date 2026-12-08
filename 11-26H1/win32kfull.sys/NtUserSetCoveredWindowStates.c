/*
 * XREFs of NtUserSetCoveredWindowStates
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0DeferQoSReport@@QEAA@W4DeferQoSReportType@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCoveredWindowStates(__int64 a1, unsigned int a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  QualityOfService *v12; // rcx
  unsigned int i; // edi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 Destination; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v20; // [rsp+50h] [rbp-18h]
  char v21; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v7);
  if ( (unsigned int)IsCurrentProcessDwm(v9, v8, v10, v11) )
  {
    DeferQoSReport::DeferQoSReport((QualityOfService *)&v21, a3 == 0);
    for ( i = 0; i < a2; ++i )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)(a1 + 16LL * i), 0x10uLL);
      v20 = Destination;
      v14 = ValidateHwndStrict(Destination);
      if ( v14 )
      {
        *(_DWORD *)(v14 + 392) = DWORD2(Destination);
        tagWND::ComputeDominantState(v14);
      }
    }
    if ( v21 )
    {
      QualityOfService::EndDeferReport(v12);
    }
    v6 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v6;
}
