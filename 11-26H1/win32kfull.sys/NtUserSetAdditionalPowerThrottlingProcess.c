/*
 * XREFs of NtUserSetAdditionalPowerThrottlingProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     memset_0
 *     ProcessInfoFromHandle
 *     SetLastNtError
 *     UserSetLastError
 */

ULONG NtUserSetAdditionalPowerThrottlingProcess(HWND WindowHandle, ULONG ProcessHandlesCount, PHANDLE ProcessHandles)
{
  __int64 v3; // r14
  ULONG v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r15
  QualityOfService *v12; // rcx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int i; // edi
  __int64 v15; // rax
  QualityOfService *v16; // rcx
  __int64 *v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v23[24]; // [rsp+48h] [rbp-150h] BYREF
  __int64 v24; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v25[248]; // [rsp+68h] [rbp-130h] BYREF

  v3 = ProcessHandlesCount;
  v5 = 0;
  v6 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v7, v8, v9);
  v10 = ValidateHwndStrict((__int64)WindowHandle);
  v11 = v10;
  if ( v10 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v10 + 16) + 456LL) == *(_QWORD *)(v6 + 456)
      && IsTopLevelWindow(v10)
      && (unsigned int)v3 <= 0x20
      && ((_DWORD)v3 == 0) == (ProcessHandles == 0LL) )
    {
      v24 = 0LL;
      memset_0(v25, 0, sizeof(v25));
      if ( (_DWORD)v3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForRead(ProcessHandles, 8LL * (unsigned int)v3, CurrentProcessWow64Process != 0 ? 1 : 4);
        for ( i = 0; i < (unsigned int)v3; ++i )
        {
          v15 = ProcessInfoFromHandle(ProcessHandles[i]);
          *(_QWORD *)&v25[8 * i - 8] = v15;
          if ( !v15 )
          {
            goto LABEL_19;
          }
          v12 = *(QualityOfService **)(v11 + 16);
          if ( v15 == *((_QWORD *)v12 + 57) )
          {
            goto LABEL_19;
          }
        }
      }
      QualityOfService::BeginDeferReport(v12);
      if ( (*(_DWORD *)(v11 + 380) & 0x8000000) != 0 )
      {
        tagWND::DwsUnlinkAllProcesses(v11, 2LL);
      }
      if ( (_DWORD)v3 )
      {
        v17 = &v24;
        v18 = v3;
        do
        {
          tagWND::DwsLinkProcess(v11, *v17++, 2LL);
          --v18;
        }
        while ( v18 );
      }
      QualityOfService::EndDeferReport(v16);
      v5 = 1;
    }
    else
    {
LABEL_19:
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
  UserSessionSwitchLeaveCrit(v20, v19);
  return v5;
}
