/*
 * XREFs of ?CheckAdapterPnPTransitionDoneInCurrentSession@DXGSESSIONMGR@@QEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     DxgkCheckAdapterPnPTransitionDoneInSession
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char __fastcall DXGSESSIONMGR::CheckAdapterPnPTransitionDoneInCurrentSession(
        DXGSESSIONMGR *this,
        struct DXGADAPTER *a2)
{
  __int64 CurrentProcessSessionId; // rbx
  __int64 v5; // r8
  char v6; // bl
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( (unsigned int)CurrentProcessSessionId < *((_DWORD *)this + 20)
    && *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId) )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * CurrentProcessSessionId);
    v6 = 1;
    v7 = *(_DWORD *)(v5 + 18776);
    if ( v7 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v5 + 18784) + 32LL * v8 + 8);
        if ( v9 )
        {
          if ( *(_QWORD *)(v9 + 48) == *((_QWORD *)a2 + 31) )
          {
            break;
          }
        }
        if ( ++v8 >= v7 )
        {
          goto LABEL_10;
        }
      }
      v6 = 0;
    }
LABEL_10:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    return v6;
  }
  else
  {
    WdLogSingleEntry1(3LL, (unsigned int)CurrentProcessSessionId);
    WdLogGlobalForLineNumber = 6011;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    return 1;
  }
}
