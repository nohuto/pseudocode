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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  QualityOfService *v14; // rcx
  unsigned int i; // edi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int128 Destination; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-18h]
  char v23; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v7, v8, v9);
  if ( (unsigned int)IsCurrentProcessDwm(v11, v10, v12, v13) )
  {
    DeferQoSReport::DeferQoSReport((QualityOfService *)&v23, a3 == 0);
    for ( i = 0; i < a2; ++i )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, (volatile void *)(a1 + 16LL * i), 0x10uLL);
      v22 = Destination;
      v16 = ValidateHwndStrict(Destination);
      if ( v16 )
      {
        *(_DWORD *)(v16 + 392) = DWORD2(Destination);
        tagWND::ComputeDominantState(v16);
      }
    }
    if ( v23 )
    {
      QualityOfService::EndDeferReport(v14);
    }
    v6 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v6;
}
