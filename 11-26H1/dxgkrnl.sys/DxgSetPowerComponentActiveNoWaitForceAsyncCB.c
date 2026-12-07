/*
 * XREFs of DxgSetPowerComponentActiveNoWaitForceAsyncCB
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     __security_check_cookie
 */

void __fastcall DxgSetPowerComponentActiveNoWaitForceAsyncCB(__int64 a1, ULONG a2)
{
  __int64 v4; // rax
  DXGADAPTER *v5; // rbx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  _KPROCESS *ThreadProcess; // rax
  char v12; // [rsp+30h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0;
  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 417) )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData )
        {
          v10 = *((_QWORD *)SessionData + 2341);
          if ( v10 == PsGetCurrentProcess(v9, v8) )
          {
            ThreadProcess = PsGetThreadProcess(KeGetCurrentThread());
            if ( ThreadProcess )
            {
              KeStackAttachProcess(ThreadProcess, &ApcState);
              v12 = 1;
            }
          }
        }
      }
    }
  }
  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 && *(_DWORD *)(v4 + 16) == 1953656900 && *(_DWORD *)(v4 + 20) == 2 )
    {
      v5 = *(DXGADAPTER **)(v4 + 4032);
      goto LABEL_7;
    }
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2314;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2307;
  }
  v5 = 0LL;
LABEL_7:
  if ( a2 >= *((_DWORD *)v5 + 870) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)v5, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1489;
  }
  DXGADAPTER::SetPowerComponentActiveCBWorker(v5, a2, 0LL, 2u);
  if ( v12 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
