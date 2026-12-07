/*
 * XREFs of ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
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

_BOOL8 __fastcall DxgkCompositionObject::OkToClose(struct _EPROCESS *a1, _DWORD *a2, void *a3, char a4)
{
  unsigned int v4; // eax
  int v9; // ebx
  __int64 CurrentProcess; // rax
  bool v11; // bl
  DXGGLOBAL *Global; // rax
  DXGSESSIONMGR *SessionMgr; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD v18[22]; // [rsp+60h] [rbp-158h] BYREF
  char v19; // [rsp+110h] [rbp-A8h]
  char v20; // [rsp+120h] [rbp-98h]
  PRKPROCESS PROCESS; // [rsp+128h] [rbp-90h] BYREF
  unsigned int v22; // [rsp+130h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+138h] [rbp-80h] BYREF

  v4 = a2[2];
  v20 = 0;
  PROCESS = 0LL;
  v22 = v4;
  if ( a4 && (unsigned int)PsGetProcessSessionIdEx((__int64)a1) == -1 )
  {
    v9 = -1073741790;
  }
  else
  {
    v9 = 0;
    CurrentProcess = PsGetCurrentProcess();
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != v22 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionMgr = DXGGLOBAL::GetSessionMgr(Global);
      v9 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(SessionMgr, v22, &PROCESS);
      if ( v9 >= 0 )
      {
        KeStackAttachProcess(PROCESS, &ApcState);
        v20 = 1;
      }
    }
    if ( v9 >= 0 )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v18);
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct _EPROCESS *, _DWORD *, void *, char))(**((_QWORD **)a2 + 2) + 16LL))(
             *((_QWORD *)a2 + 2),
             a1,
             a2,
             a3,
             a4);
      if ( v19 )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)v18);
      }
      else if ( v18[0] )
      {
        if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2731;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(v16, v15, v17, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304968LL) + 16LL))(v18[0]);
      }
    }
  }
  v11 = v9 >= 0;
  if ( v20 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( PROCESS )
  {
    ObfDereferenceObject(PROCESS);
  }
  return v11;
}
