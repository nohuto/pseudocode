/*
 * XREFs of ??1DXGGLOBAL@@EEAA@XZ
 * Callers:
 *     ??_GDXGGLOBAL@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DisplayDiagnostics@@QEAA@XZ
 *     ??1DXGADAPTERSOURCEHASH@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ??1HMGRTABLE@@QEAA@XZ
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ??1REMOTE_VSYNC@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?Release@DXGMMS_EXPORT@@QEAAJXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McGenEventUnregister_EtwUnregister
 */

void __fastcall DXGGLOBAL::~DXGGLOBAL(DXGGLOBAL *this)
{
  void *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  PO_EPM_HANDLE v5; // rcx
  NTSTATUS v6; // eax
  __int64 v7; // rbx
  __int64 i; // rbx
  void *v9; // rsi
  void *v10; // rbx
  _ERESOURCE *v11; // rcx
  DXGDIAGNOSTICS *v12; // rcx
  DXGDIAGNOSTICS *v13; // rcx
  void *v14; // rbx
  struct DXGPROCESS *v15; // rcx
  void *v16; // rcx
  ULONG v17; // ebx
  int v18; // ebx
  void *v19; // rbx
  void *v20; // rcx
  void **v21; // rcx
  ReferenceCounted *v22; // rcx

  *(_QWORD *)this = &DXGGLOBAL::`vftable';
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (void *)*((_QWORD *)this + 38219);
    if ( v2 )
    {
      RAPID_HPD_MANAGER_2::~RAPID_HPD_MANAGER_2(*((RAPID_HPD_MANAGER_2 **)this + 38219));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
      *((_QWORD *)this + 38219) = 0LL;
    }
  }
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = (PO_EPM_HANDLE)*((_QWORD *)this + 38155);
    if ( v5 )
    {
      v6 = PoUnregisterFromEffectivePowerModeNotifications(v5);
      if ( v6 < 0 )
      {
        v7 = v6;
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 1646;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PoUnregisterFromEffectivePowerModeNotifications failed with status:0x%x",
          v7,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  if ( DxgExtensionRegistration )
  {
    ExUnregisterExtension();
    DxgExtensionRegistration = 0LL;
    DxgExtensionInfo = 0LL;
    DxgHostTable = 0LL;
    xmmword_14016A3D0 = 0LL;
  }
  for ( i = 0LL; i != 2; ++i )
  {
    v9 = (void *)DXGGLOBAL::m_pDxgmmsExport[i];
    if ( v9 )
    {
      DXGMMS_EXPORT::Release((DXGMMS_EXPORT *)DXGGLOBAL::m_pDxgmmsExport[i]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    }
    DXGGLOBAL::m_pDxgmmsExport[i] = 0LL;
  }
  if ( *((_BYTE *)this + 1363) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 160));
  }
  v10 = (void *)*((_QWORD *)this + 4);
  if ( v10 )
  {
    HMGRTABLE::~HMGRTABLE(*((void ***)this + 4));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  }
  v11 = (_ERESOURCE *)*((_QWORD *)this + 76);
  *((_QWORD *)this + 4) = 0LL;
  if ( v11 )
  {
    ExDeleteResourceLite(v11);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 76));
    *((_QWORD *)this + 76) = 0LL;
  }
  v12 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 121);
  if ( v12 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v12);
    *((_QWORD *)this + 121) = 0LL;
  }
  v13 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 122);
  if ( v13 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v13);
    *((_QWORD *)this + 122) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 123);
  if ( v14 )
  {
    DXGSESSIONMGR::~DXGSESSIONMGR(*((DXGSESSIONMGR **)this + 123), v3, v4);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
    *((_QWORD *)this + 123) = 0LL;
  }
  if ( *((_BYTE *)this + 1361) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)this + 12);
    *((_BYTE *)this + 1361) = 0;
  }
  if ( *((_BYTE *)this + 1362) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)this + 13);
    *((_BYTE *)this + 1362) = 0;
  }
  v15 = (struct DXGPROCESS *)*((_QWORD *)this + 173);
  if ( v15 )
  {
    DXGPROCESS::DestroyDxgProcess(v15);
    *((_QWORD *)this + 173) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 38121);
  if ( v16 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    *((_QWORD *)this + 38121) = 0LL;
  }
  if ( *((_QWORD *)this + 113) )
  {
    v17 = RtlNumberOfClearBits((PRTL_BITMAP)((char *)this + 872));
    if ( v17 != (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1734;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_GlobalAdapterOrdinalMap) == GetMaximumGlobalAdapterCount()",
        1734LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = 1024 - DXGGLOBAL::GetMaximumGlobalAdapterCount(this);
    if ( RtlNumberOfClearBits((PRTL_BITMAP)((char *)this + 888)) != v18 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1735;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_SessionizedAdapterOrdinalMap) == ((MAX_ADAPTERS_CEILING) - GetMaximumGlobalAdapterCount())",
        1735LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 872), 0LL, 0);
    RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 888), 0LL, 0);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 113));
    *((_QWORD *)this + 113) = 0LL;
  }
  v19 = (void *)*((_QWORD *)this + 185);
  if ( v19 )
  {
    QDC_CACHE::~QDC_CACHE(*((QDC_CACHE **)this + 185));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    *((_QWORD *)this + 185) = 0LL;
  }
  if ( *((_QWORD *)this + 238) )
  {
    ExUnsubscribeWnfStateChange();
    *((_QWORD *)this + 238) = 0LL;
  }
  if ( *((_QWORD *)this + 261) )
  {
    ExUnsubscribeWnfStateChange();
    *((_QWORD *)this + 261) = 0LL;
  }
  v20 = (void *)*((_QWORD *)this + 262);
  if ( v20 )
  {
    PoUnregisterPowerSettingCallback(v20);
    *((_QWORD *)this + 262) = 0LL;
  }
  if ( *((_DWORD *)this + 527) )
  {
    McGenEventUnregister_EtwUnregister(&SLEEPSTUDY_ETW_PROVIDER_Context);
    *((_DWORD *)this + 527) = 0;
  }
  if ( !KeCancelTimer((PKTIMER)this + 30) )
  {
    KeFlushQueuedDpcs();
  }
  if ( !KeCancelTimer((PKTIMER)((char *)this + 305816)) )
  {
    KeFlushQueuedDpcs();
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 38111));
  v21 = (void **)*((_QWORD *)this + 212);
  if ( v21 )
  {
    DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v21);
  }
  v22 = (ReferenceCounted *)*((_QWORD *)this + 38151);
  if ( v22 )
  {
    ReferenceCounted::Release(v22);
    *((_QWORD *)this + 38151) = 0LL;
  }
  if ( *((_BYTE *)this + 305456) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)this + 3182);
  }
  if ( *((_DWORD *)this + 91) != *((_DWORD *)this + 90) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1817;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ShareHandleTable.IsEmpty()", 1817LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 74) != (DXGGLOBAL *)((char *)this + 592) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1818;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SyncObjectList.IsEmpty()", 1818LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 83) != (DXGGLOBAL *)((char *)this + 664) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1819;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_KeyedMutexList.IsEmpty()", 1819LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 101) != (DXGGLOBAL *)((char *)this + 808) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1820;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_AdapterList.IsEmpty()", 1820LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 226) != (DXGGLOBAL *)((char *)this + 1808) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SharedPowerList.IsEmpty()", 1821LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 187) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1822;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_UefiFrameData == NULL", 1822LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305768));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305568));
  CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE((DXGGLOBAL *)((char *)this + 305384));
  REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)this + 38161, 0LL);
  DisplayDiagnostics::~DisplayDiagnostics((DXGGLOBAL *)((char *)this + 305024));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304976));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304904));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304824));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 2112));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1824));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 226);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1616));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 198);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1536));
  DXGADAPTERSOURCEHASH::~DXGADAPTERSOURCEHASH((DXGGLOBAL *)((char *)this + 1400));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 1088));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 1032));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 824));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 101);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 760));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 680));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 83);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 616));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 74);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 544));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 53);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 376));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 43));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 296));
}
