/*
 * XREFs of ??1DXGSESSIONDATA@@QEAA@XZ
 * Callers:
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 * Callees:
 *     ??1DispBrokerClient@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ?CleanupForSession@DXGVALIDATION@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall DXGSESSIONDATA::~DXGSESSIONDATA(DXGSESSIONDATA *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  OUTPUTDUPL_SESSION_MGR *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  struct DXGGLOBAL *Global; // rax
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r9
  int v17; // eax
  _KEVENT *v18; // rcx
  char *v19; // rcx
  void *v20; // rcx

  v4 = *((_QWORD *)this + 2344);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *((_QWORD *)this + 2344) = 0LL;
  }
  v5 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v5, a2, a3);
    *((_QWORD *)this + 1) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 2345);
  if ( v6 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    *((_QWORD *)this + 2345) = 0LL;
  }
  *((_QWORD *)this + 2317) = 0LL;
  *((_QWORD *)this + 2318) = 0LL;
  if ( *((_DWORD *)this + 4742) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3572;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_cVailGuestReference", 3572LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 2372) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3573;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"nullptr == m_pVailGuestObject",
      3573LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2323) != (DXGSESSIONDATA *)((char *)this + 18584) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3578;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionAdapterListHead)",
      3578LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2325) != (DXGSESSIONDATA *)((char *)this + 18600) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3579;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionViewListHead)",
      3579LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 4632) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *((_WORD *)this + 9321) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3586;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_NumDeviceInBatch == 0", 3586LL, 0LL, 0LL, 0LL, 0LL);
  }
  v7 = (void *)*((_QWORD *)this + 2331);
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    *((_WORD *)this + 9320) = 0;
    *((_QWORD *)this + 2331) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 2332);
  *((_QWORD *)this + 2333) = 0LL;
  ObfDereferenceObject(v8);
  if ( *((_QWORD *)this + 2340) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3597;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DwmProcess == nullptr", 3597LL, 0LL, 0LL, 0LL, 0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::CleanupForSession((struct DXGGLOBAL *)((char *)Global + 1668), this);
  v10 = (void *)*((_QWORD *)this + 2343);
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    *((_QWORD *)this + 2343) = 0LL;
    *((_DWORD *)this + 4684) = 0;
  }
  while ( 1 )
  {
    v17 = *((_DWORD *)this + 4694);
    if ( !v17 )
    {
      break;
    }
    v11 = *((_QWORD *)this + 2348);
    v12 = (unsigned int)(v17 - 1);
    *((_DWORD *)this + 4694) = v12;
    v13 = 32 * v12;
    if ( *(_QWORD *)(v13 + v11 + 8) )
    {
      v14 = v13 + v11 + 16;
      v15 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(_QWORD **)(v13 + v11 + 24), *v16 != v14) )
      {
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      --*(_DWORD *)(*(_QWORD *)(v13 + v11 + 8) + 4LL);
    }
  }
  v18 = (_KEVENT *)*((_QWORD *)this + 2346);
  *((_DWORD *)this + 4694) = -1;
  if ( v18 )
  {
    KeSetEvent(v18, 0, 0);
    ObfDereferenceObject(*((PVOID *)this + 2346));
    *((_QWORD *)this + 2346) = 0LL;
  }
  v19 = (char *)*((_QWORD *)this + 2348);
  if ( v19 != (char *)this + 18792 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
  }
  v20 = (void *)*((_QWORD *)this + 2398);
  if ( v20 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
  }
  if ( RtlNumberOfClearBits((PRTL_BITMAP)((char *)this + 19240)) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3653;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"RtlNumberOfClearBits(&m_SessionAdapterOrdinalMap) == (MAX_SESSIONIZED_ADAPTERS_PER_SESSION)",
      3653LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19192));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19120));
  auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)this + 2387, 0LL);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19040));
  DispBrokerClient::~DispBrokerClient((DXGSESSIONDATA *)((char *)this + 18984));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18920));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18672));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 16));
}
