/*
 * XREFs of ?GetDebugInfo@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_SNAPSHOT@@@Z
 * Callers:
 *     OutputDuplGetDebugInfo
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddDebugInfo@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_D3DKMT_OUTPUTDUPL_SNAPSHOT@@@Z
 *     ?GetDebugInfo@OUTPUTDUPL_CONTEXT@@QEAAXPEAU_OUTPUTDUPL_CONTEXT_DEBUG_INFO@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsDiagRegKeyEnabled@OUTPUTDUPL_MGR@@AEAAHXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OUTPUTDUPL_MGR::GetDebugInfo(UINT *this, struct _D3DKMT_OUTPUTDUPL_SNAPSHOT *a2)
{
  UINT v5; // edx
  __int64 v6; // rdi
  struct DXGFASTMUTEX *v7; // r14
  UINT NumOutputDuplContexts; // eax
  OUTPUTDUPL_CONTEXT **v9; // r14
  UINT i; // ebp
  char *v11; // rax
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v14; // rax
  const wchar_t *v15; // r9
  OUTPUTDUPL_SESSION_MGR *v16; // rcx
  _BYTE v17[56]; // [rsp+50h] [rbp-38h] BYREF

  if ( !(unsigned int)OUTPUTDUPL_MGR::IsDiagRegKeyEnabled((OUTPUTDUPL_MGR *)this) )
  {
    return 3221225506LL;
  }
  v5 = this[19];
  if ( a2->Size < (unsigned __int64)(56 * this[2] * v5) + 24 )
  {
    a2->Size = 56 * this[2] * this[19] + 24;
    return 1075707914LL;
  }
  v6 = 0LL;
  a2->NumVidPnSources = v5;
  for ( a2->NumOutputDuplContexts = this[2]; (unsigned int)v6 < a2->NumVidPnSources; v6 = (unsigned int)(v6 + 1) )
  {
    v7 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72 * v6);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, v7, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    NumOutputDuplContexts = a2->NumOutputDuplContexts;
    if ( NumOutputDuplContexts )
    {
      v9 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v7 + 6);
      for ( i = 0; i < NumOutputDuplContexts; ++i )
      {
        v11 = (char *)a2 + 56 * i + 56 * (_DWORD)v6 * NumOutputDuplContexts;
        if ( *v9 )
        {
          OUTPUTDUPL_CONTEXT::GetDebugInfo(*v9, (struct _OUTPUTDUPL_CONTEXT_DEBUG_INFO *)(v11 + 24));
        }
        else
        {
          *(_OWORD *)(v11 + 24) = 0LL;
          *(_OWORD *)(v11 + 40) = 0LL;
          *(_OWORD *)(v11 + 56) = 0LL;
          *((_QWORD *)v11 + 9) = 0LL;
        }
        NumOutputDuplContexts = a2->NumOutputDuplContexts;
        ++v9;
      }
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v14 = 2197LL;
    v15 = L"DXGSESSIONDATA is NULL";
LABEL_15:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v16 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
  if ( !v16 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 2204LL;
    v15 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_15;
  }
  OUTPUTDUPL_SESSION_MGR::AddDebugInfo(v16, a2);
  return 0LL;
}
