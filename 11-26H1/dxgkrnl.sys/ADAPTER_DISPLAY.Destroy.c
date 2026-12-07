/*
 * XREFs of ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 *     ??_GDXGDODPRESENT@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAdapter@DXGADAPTERSOURCEHASH@@QEAAXPEBU_LUID@@@Z
 *     _guard_dispatch_icall
 *     DpiSetSchedulerCallbackState
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::Destroy(ADAPTER_DISPLAY **this, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  void *v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdi
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  unsigned int i; // edi
  ADAPTER_DISPLAY *v14; // rdi
  MONITOR_MGR *v15; // rcx
  ADAPTER_DISPLAY *v16; // rax
  __int64 v17; // rcx
  DXGDODPRESENT *v18; // rcx
  struct DXGGLOBAL *Global; // rax
  _BYTE v20[56]; // [rsp+50h] [rbp-38h] BYREF

  if ( this[44] != (ADAPTER_DISPLAY *)(this + 44) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5382;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_OpmHandleMappingList)",
      5382LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[16] )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 24) )
    {
      do
      {
        v5 = 4024LL * v4;
        v6 = *(void **)((char *)this[16] + v5 + 1088);
        if ( v6 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
          *(_QWORD *)((char *)this[16] + v5 + 1088) = 0LL;
        }
        ++v4;
        *(_DWORD *)((char *)this[16] + v5 + 1096) = 0;
        *((_BYTE *)this[16] + v5 + 1100) = 0;
        *(_DWORD *)((char *)this[16] + v5 + 1104) = -1;
        *(_DWORD *)((char *)this[16] + v5 + 1116) = -1;
        *(_DWORD *)((char *)this[16] + v5 + 1120) = -1;
        v7 = *((_DWORD *)this + 24);
      }
      while ( v4 < v7 );
      v8 = 0;
      if ( v7 )
      {
        do
        {
          v9 = 4024LL * v8;
          v10 = *(void **)((char *)this[16] + v9 + 800);
          if ( v10 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
            *(_QWORD *)((char *)this[16] + v9 + 800) = 0LL;
            *(_DWORD *)((char *)this[16] + v9 + 816) = 0;
          }
          v11 = *(void **)((char *)this[16] + v9 + 848);
          if ( v11 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
            *(_QWORD *)((char *)this[16] + v9 + 848) = 0LL;
          }
          v12 = *(void **)((char *)this[16] + v9 + 888);
          if ( v12 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
            *(_QWORD *)((char *)this[16] + v9 + 888) = 0LL;
          }
          ++v8;
        }
        while ( v8 < *((_DWORD *)this + 24) );
      }
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(this + 78), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
    for ( i = 0; i < *((_DWORD *)this + 24); ++i )
    {
      DISPLAY_SOURCE::ClearAllDisplayState((ADAPTER_DISPLAY *)((char *)this[16] + 4024 * i));
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v20);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  }
  v14 = this[13];
  if ( v14 )
  {
    DXGFASTMUTEX::Acquire((ADAPTER_DISPLAY *)((char *)v14 + 40));
    (**(void (__fastcall ***)(ADAPTER_DISPLAY *, __int64))v14)(v14, 1LL);
    this[13] = 0LL;
  }
  if ( this[14] )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
    v15 = this[14];
    WdLogGlobalForLineNumber = 334;
    if ( v15 )
    {
      MONITOR_MGR::`vector deleting destructor'(v15, 1);
    }
    this[14] = 0LL;
  }
  v16 = this[2];
  v17 = *((_QWORD *)v16 + 27);
  if ( v17 && !*((_QWORD *)v16 + 405) )
  {
    DpiSetSchedulerCallbackState(v17, 0);
    KeFlushQueuedDpcs();
  }
  v18 = this[58];
  if ( v18 )
  {
    DXGDODPRESENT::`scalar deleting destructor'(v18);
    this[58] = 0LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGADAPTERSOURCEHASH::RemoveAdapter(
    (struct DXGGLOBAL *)((char *)Global + 1400),
    (const struct _LUID *)((char *)this[2] + 412));
}
