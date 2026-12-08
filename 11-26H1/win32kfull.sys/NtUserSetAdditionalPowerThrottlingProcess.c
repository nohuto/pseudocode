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
  __int64 v8; // rax
  __int64 v9; // r15
  QualityOfService *v10; // rcx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int i; // edi
  __int64 v13; // rax
  QualityOfService *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v21[24]; // [rsp+48h] [rbp-150h] BYREF
  __int64 v22; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v23[248]; // [rsp+68h] [rbp-130h] BYREF

  v3 = ProcessHandlesCount;
  v5 = 0;
  v6 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, v7);
  v8 = ValidateHwndStrict((__int64)WindowHandle);
  v9 = v8;
  if ( v8 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 456LL) == *(_QWORD *)(v6 + 456)
      && IsTopLevelWindow(v8)
      && (unsigned int)v3 <= 0x20
      && ((_DWORD)v3 == 0) == (ProcessHandles == 0LL) )
    {
      v22 = 0LL;
      memset_0(v23, 0, sizeof(v23));
      if ( (_DWORD)v3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForRead(ProcessHandles, 8LL * (unsigned int)v3, CurrentProcessWow64Process != 0 ? 1 : 4);
        for ( i = 0; i < (unsigned int)v3; ++i )
        {
          v13 = ProcessInfoFromHandle(ProcessHandles[i]);
          *(_QWORD *)&v23[8 * i - 8] = v13;
          if ( !v13 )
          {
            goto LABEL_19;
          }
          v10 = *(QualityOfService **)(v9 + 16);
          if ( v13 == *((_QWORD *)v10 + 57) )
          {
            goto LABEL_19;
          }
        }
      }
      QualityOfService::BeginDeferReport(v10);
      if ( (*(_DWORD *)(v9 + 380) & 0x8000000) != 0 )
      {
        tagWND::DwsUnlinkAllProcesses(v9, 2LL);
      }
      if ( (_DWORD)v3 )
      {
        v15 = &v22;
        v16 = v3;
        do
        {
          tagWND::DwsLinkProcess(v9, *v15++, 2LL);
          --v16;
        }
        while ( v16 );
      }
      QualityOfService::EndDeferReport(v14);
      v5 = 1;
    }
    else
    {
LABEL_19:
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
  UserSessionSwitchLeaveCrit(v18, v17);
  return v5;
}
