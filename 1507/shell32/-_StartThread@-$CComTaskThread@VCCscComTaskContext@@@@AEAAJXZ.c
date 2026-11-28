/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18020A6B4
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x18020A3B0 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180209A3C (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x18040B1E4 (-_CreateManualResetEvent@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_StartThread(char *lpMem)
{
  int ManualResetEvent; // ebx
  HANDLE *v3; // rsi

  ManualResetEvent = 0;
  if ( !*((_QWORD *)lpMem + 9) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent();
    if ( ManualResetEvent < 0 )
      goto LABEL_16;
  }
  if ( !*((_QWORD *)lpMem + 10) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent();
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  if ( !*((_QWORD *)lpMem + 8) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent();
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  _InterlockedIncrement((volatile signed __int32 *)lpMem);
  v3 = (HANDLE *)(lpMem + 88);
  if ( !SHCreateThreadWithHandle(
          CComTaskThread<CCscComTaskContext>::_ThreadProc,
          lpMem,
          0x10u,
          0LL,
          (HANDLE *)lpMem + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::Release(lpMem);
LABEL_12:
    ManualResetEvent = -2147467259;
LABEL_16:
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(lpMem);
    return (unsigned int)ManualResetEvent;
  }
  if ( WaitForSingleObject(*((HANDLE *)lpMem + 8), 0xFFFFFFFF) )
    goto LABEL_12;
  ManualResetEvent = *((_DWORD *)lpMem + 26);
  if ( ManualResetEvent < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)ManualResetEvent;
}
