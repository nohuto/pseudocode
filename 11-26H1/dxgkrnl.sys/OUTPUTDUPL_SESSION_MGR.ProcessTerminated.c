/*
 * XREFs of ?ProcessTerminated@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     OutputDuplProcessTerminateForSession
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_SESSION_MGR::ProcessTerminated(OUTPUTDUPL_SESSION_MGR *this, struct _EPROCESS *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rdi
  unsigned int i; // eax
  __int64 v7; // rbx
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (OUTPUTDUPL_SESSION_MGR *)((char *)this + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  v4 = *((_DWORD *)this + 1);
  v5 = **((_QWORD **)this + 7);
  for ( i = 0; i < v4; ++i )
  {
    v7 = 32LL * i;
    if ( a2 == *(struct _EPROCESS **)(v5 + v7 + 8) )
    {
      if ( *(_DWORD *)(v5 + 32LL * i) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4391;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pProcesses[i].RefCount == 0",
          4391LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_QWORD *)(v5 + v7 + 8) = 0LL;
      break;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
}
