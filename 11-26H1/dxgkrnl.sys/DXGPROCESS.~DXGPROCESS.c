/*
 * XREFs of ??1DXGPROCESS@@MEAA@XZ
 * Callers:
 *     ??1DXGPROCESSVM@@UEAA@XZ
 *     ??1DXGPROCESSVMWP@@UEAA@XZ
 *     ??_GDXGPROCESS@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1?$DXGNODELIST@VDXGPROCESS@@VDXGCOPYPROTECTION@@@@AEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseDwmProcessReference@DXGSESSIONDATA@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESS::~DXGPROCESS(DXGPROCESS *this)
{
  int v2; // eax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned int i; // edi
  struct DXGGLOBAL *v7; // rsi
  void *v8; // rcx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  _BYTE v11[8]; // [rsp+50h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v12; // [rsp+58h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)this = &DXGPROCESS::`vftable';
  if ( *((_QWORD *)this + 55) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1305;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DecommittableBytes == 0", 1305LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 25LL, 0LL, (__int64)&v12, (__int64)v11);
  v2 = *((_DWORD *)this + 102);
  v3 = v12;
  if ( (v2 & 4) != 0 && (v2 & 0x100) == 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    DXGSESSIONDATA::ReleaseDwmProcessReference(SessionData);
  }
  if ( !*((_DWORD *)this + 10) )
  {
    DXGPROCESS::Destroy(this, v3, 0);
  }
  if ( *((_DWORD *)this + 10) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1322;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_ExecutionState == EXECUTION_STOPPED",
      1322LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 72) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1327;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"nullptr == m_pVailObjectRef", 1327LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(v4 + 96));
    v5 = *((_QWORD *)this + 8);
    if ( v5 )
    {
      DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(v5 + 104));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v5);
    }
  }
  if ( *((_QWORD *)this + 6) )
  {
    for ( i = 0; ; ++i )
    {
      v7 = DXGGLOBAL::GetGlobal();
      if ( !*((_DWORD *)v7 + 345) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3032;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_MaximumGlobalAdapterCount > 0",
          3032LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( i >= *((_DWORD *)v7 + 345) )
      {
        break;
      }
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 6));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 9));
  v8 = (void *)*((_QWORD *)this + 12);
  if ( v8 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    *((_QWORD *)this + 12) = 0LL;
  }
  if ( v11[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v12);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGPROCESS *)((char *)this + 360));
  DXGNODELIST<DXGPROCESS,DXGCOPYPROTECTION>::~DXGNODELIST<DXGPROCESS,DXGCOPYPROTECTION>((_QWORD *)this + 43);
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 40);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 35));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGPROCESS *)((char *)this + 104));
  *((_QWORD *)this + 3) = 0LL;
}
