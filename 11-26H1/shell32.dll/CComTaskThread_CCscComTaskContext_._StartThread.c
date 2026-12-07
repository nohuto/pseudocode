/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_StartThread(char *a1)
{
  signed int ManualResetEvent; // ebx
  HANDLE *v3; // r14

  ManualResetEvent = 0;
  if ( !*((_QWORD *)a1 + 9) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, (_QWORD *)a1 + 9);
    if ( ManualResetEvent < 0 )
    {
      goto LABEL_15;
    }
  }
  if ( !*((_QWORD *)a1 + 10) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, (_QWORD *)a1 + 10);
    if ( ManualResetEvent < 0 )
    {
      goto LABEL_15;
    }
  }
  if ( !*((_QWORD *)a1 + 8) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, (_QWORD *)a1 + 8);
  }
  if ( ManualResetEvent < 0 )
  {
    goto LABEL_15;
  }
  _InterlockedIncrement((volatile signed __int32 *)a1);
  v3 = (HANDLE *)(a1 + 88);
  if ( !SHCreateThreadWithHandle(CComTaskThread<CCscComTaskContext>::_ThreadProc, a1, 0x10u, 0LL, (HANDLE *)a1 + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)a1);
LABEL_11:
    ManualResetEvent = -2147467259;
LABEL_15:
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
    return (unsigned int)ManualResetEvent;
  }
  if ( WaitForSingleObject(*((HANDLE *)a1 + 8), 0xFFFFFFFF) )
  {
    goto LABEL_11;
  }
  ManualResetEvent = *((_DWORD *)a1 + 26);
  if ( ManualResetEvent < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_15;
  }
  return (unsigned int)ManualResetEvent;
}
