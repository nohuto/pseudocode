/*
 * XREFs of DbgUiConvertStateChangeStructureWorker
 * Callers:
 *     DbgUiConvertStateChangeStructure
 *     DbgUiConvertStateChangeStructureEx
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall DbgUiConvertStateChangeStructureWorker(PDBGUI_WAIT_STATE_CHANGE a1, LPDEBUG_EVENT a2, char a3)
{
  DBG_STATE NewState; // edx
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v13; // edx
  NTSTATUS InformationThread; // eax
  _EXCEPTION_RECORD *v15; // rcx
  int ExceptionCode; // eax
  WORD v17; // di
  WORD v18; // ax
  NTSTATUS v19; // eax
  unsigned __int64 v20; // rcx
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  a2->dwProcessId = (DWORD)a1->AppClientId.UniqueProcess;
  a2->dwThreadId = (DWORD)a1->AppClientId.UniqueThread;
  NewState = a1->NewState;
  memset(ThreadInformation, 0, 44);
  v5 = NewState - 2;
  if ( !v5 )
  {
    a2->dwDebugEventCode = 2;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
    a2->u.Exception.ExceptionRecord.ExceptionAddress = a1->StateInfo.Exception.ExceptionRecord.ExceptionAddress;
    InformationThread = ZwQueryInformationThread(
                          a1->StateInfo.CreateThread.HandleToThread,
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    v15 = (_EXCEPTION_RECORD *)*((_QWORD *)&ThreadInformation[0] + 1);
    if ( InformationThread < 0 )
    {
      v15 = 0LL;
    }
    a2->u.Exception.ExceptionRecord.ExceptionRecord = v15;
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    a2->dwDebugEventCode = 3;
    *(_OWORD *)&a2->u.DebugString.fUnicode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.FileHandle;
    *(_OWORD *)(&a2->u.RipInfo + 3) = *((_OWORD *)&a1->StateInfo.UnloadDll + 2);
    a2->u.Exception.ExceptionRecord.ExceptionInformation[2] = a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[3];
    v19 = ZwQueryInformationThread(
            a1->StateInfo.Exception.ExceptionRecord.ExceptionRecord,
            ThreadBasicInformation,
            ThreadInformation,
            0x30u,
            0LL);
    v20 = *((_QWORD *)&ThreadInformation[0] + 1);
    a2->u.Exception.ExceptionRecord.ExceptionInformation[3] = 0LL;
    if ( v19 < 0 )
    {
      v20 = 0LL;
    }
    a2->u.CreateProcessInfo.fUnicode = 1;
    a2->u.Exception.ExceptionRecord.ExceptionInformation[1] = v20;
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    a2->dwDebugEventCode = 4;
    goto LABEL_30;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    a2->dwDebugEventCode = 5;
LABEL_30:
    ExceptionCode = a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    goto LABEL_21;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 )
  {
    switch ( a1->StateInfo.Exception.ExceptionRecord.ExceptionCode )
    {
      case 0x4001000A:
        v17 = 0;
        a2->dwDebugEventCode = 8;
        if ( a3 )
        {
          v17 = 1;
          a2->u.CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
          v18 = 2 * *((_WORD *)&a1->StateInfo.UnloadDll + 16);
        }
        else
        {
          a2->u.CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.InitialThread.StartAddress;
          v18 = *((_WORD *)&a1->StateInfo.UnloadDll + 24);
        }
        break;
      case 0x40010006:
        a2->dwDebugEventCode = 8;
        v17 = 0;
        a2->u.CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
        v18 = *((_WORD *)&a1->StateInfo.UnloadDll + 16);
        break;
      case 0x40010007:
        a2->dwDebugEventCode = 9;
        a2->u.Exception.ExceptionRecord.ExceptionFlags = a1->StateInfo.CreateProcessInfo.NewProcess.DebugInfoFileOffset;
        ExceptionCode = *((_DWORD *)&a1->StateInfo.UnloadDll + 8);
LABEL_21:
        a2->u.Exception.ExceptionRecord.ExceptionCode = ExceptionCode;
        return 0LL;
      default:
        a2->dwDebugEventCode = 1;
        a2->u = (_DEBUG_EVENT::$1CA59A7E570F154F98F56770E4FE79B4)a1->StateInfo;
        return 0LL;
    }
    a2->u.DebugString.nDebugStringLength = v18;
    a2->u.DebugString.fUnicode = v17;
    return 0LL;
  }
  v13 = v11 - 1;
  if ( !v13 )
  {
    a2->dwDebugEventCode = 6;
    *(_OWORD *)&a2->u.Exception.ExceptionRecord.ExceptionCode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
    *((_OWORD *)&a2->u.RipInfo + 1) = *((_OWORD *)&a1->StateInfo.UnloadDll + 1);
    a2->u.LoadDll.fUnicode = 1;
    return 0LL;
  }
  if ( v13 == 1 )
  {
    a2->dwDebugEventCode = 7;
    a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
    return 0LL;
  }
  return 3221225473LL;
}
