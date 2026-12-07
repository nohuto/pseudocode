/*
 * XREFs of ?CDBurn_CloseSession@@YAXH@Z
 * Callers:
 *     SHELL32_CDBurn_CloseSession
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCCloseSession@@QEAAPEAXI@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 */

void __fastcall CDBurn_CloseSession(int a1)
{
  CCloseSession *v2; // rax
  CCloseSession *v3; // rbx

  SHTraceSQMCount(&CDBurn_SQM_CloseSession_Command, 4327);
  v2 = (CCloseSession *)operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = a1;
    *((_DWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    if ( !SHCreateThread(CCloseSession::s_CloseThreadProc, v2, 5u, 0LL) )
    {
      CCloseSession::`scalar deleting destructor'(v3);
    }
  }
}
