/*
 * XREFs of ?Open@DxgkCompositionObject@@SAJW4_OB_OPEN_REASON@@DPEAU_EPROCESS@@PEAXPEAKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkCompositionObject::Open(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // eax
  int ProcessSessionId; // eax
  int v12; // ebx
  __int64 CurrentProcess; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD v20[22]; // [rsp+60h] [rbp-168h] BYREF
  char v21; // [rsp+110h] [rbp-B8h]
  char v22; // [rsp+120h] [rbp-A8h]
  PRKPROCESS PROCESS; // [rsp+128h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+130h] [rbp-98h]
  _KAPC_STATE ApcState; // [rsp+138h] [rbp-90h] BYREF

  v6 = *(_DWORD *)(a4 + 8);
  v22 = 0;
  PROCESS = 0LL;
  v24 = v6;
  if ( (unsigned __int8)PsIsSystemProcess(a3)
    || (ProcessSessionId = PsGetProcessSessionIdEx(a3), ProcessSessionId != -1)
    && ProcessSessionId == *(_DWORD *)(a4 + 8) )
  {
    v12 = 0;
    CurrentProcess = PsGetCurrentProcess();
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v24 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v12 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v24, &PROCESS);
      if ( v12 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v22 = 1;
      }
    }
    if ( v12 >= 0 )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v20);
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a4 + 16)
                                                                                              + 8LL))(
              *(_QWORD *)(a4 + 16),
              a1,
              a2,
              a3,
              a4,
              a5,
              a6);
      if ( v21 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v20);
      }
      else if ( v20[0] )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2731;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v18, v17, v19, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 16LL))(v20[0]);
      }
    }
  }
  else
  {
    v12 = -1073741790;
  }
  if ( v22 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return (unsigned int)v12;
}
