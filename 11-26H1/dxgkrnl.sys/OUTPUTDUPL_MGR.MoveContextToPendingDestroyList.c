/*
 * XREFs of ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?ProcessAdapterReset@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessDesktopSwitch@OUTPUTDUPL_MGR@@QEAAXI@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessLockScreenActive@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessRemoteSessionDisconnect@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     _lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?MarkForPendingDestroy@OUTPUTDUPL_CONTEXT@@QEAAXXZ
 *     ?NotifyDWMOfDDAChange@OUTPUTDUPL_MGR@@AEAAXK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(
        __int64 a1,
        unsigned int a2,
        struct DXGDEVICE *a3,
        int a4,
        int a5,
        int a6)
{
  ADAPTER_DISPLAY *v7; // rcx
  __int64 v8; // rdi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  __int128 v14; // xmm0
  unsigned int CurrentThreadId; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  OUTPUTDUPL_CONTEXT **v18; // rdi
  OUTPUTDUPL_CONTEXT **v19; // r12
  int v20; // r15d
  __int64 v21; // rbx
  unsigned int ProcessSessionId; // eax
  OUTPUTDUPL_MGR *v24; // rcx
  OUTPUTDUPL_CONTEXT *v25; // rcx
  OUTPUTDUPL_CONTEXT *v26; // rax
  _BYTE v28[16]; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v29[8]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v30; // [rsp+70h] [rbp-49h]
  int v31; // [rsp+78h] [rbp-41h]
  _OWORD v32[4]; // [rsp+80h] [rbp-39h] BYREF

  v7 = *(ADAPTER_DISPLAY **)a1;
  v8 = a2;
  if ( v7 && !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2343;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      2343LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v31 = 0;
  v30 = a1 + 24;
  if ( a1 != -24 && *(struct _KTHREAD **)(a1 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v29);
  v10 = *(_QWORD *)(a1 + 16) + 72 * v8;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGFASTMUTEX *const)v10, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
  memset(v32, 0, sizeof(v32));
  LODWORD(v32[0]) = 15;
  *((_QWORD *)&v32[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  v14 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
  DWORD1(v32[2]) &= ~0x80000000;
  v32[1] = v14;
  DWORD1(v32[2]) = DWORD1(v32[2]) & 0x80000000 | PsGetCurrentProcessSessionId() & 0x7FFFFFFF;
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  DWORD1(v32[0]) = 64;
  LODWORD(v32[2]) = CurrentThreadId;
  HIDWORD(v32[3]) = a6;
  LODWORD(v32[3]) = 1;
  DWORD1(v32[3]) = v8;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v18 = *(OUTPUTDUPL_CONTEXT ***)(v10 + 48);
    v19 = (OUTPUTDUPL_CONTEXT **)(a1 + 56);
    v20 = 0;
    while ( 1 )
    {
      if ( *v18 )
      {
        if ( *((_DWORD *)*v18 + 72) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2372;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(*ppCurrentContext)->IsPendingDestroy() == FALSE",
            2372LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !a3 || OUTPUTDUPL_CONTEXT::GetProducerDevice(*v18) == a3 )
        {
          if ( !a4 || (v21 = *((_QWORD *)*v18 + 3), PsGetCurrentProcess(v17, v16) == v21) )
          {
            if ( !a5 || !*((_DWORD *)*v18 + 82) )
            {
              if ( *((_DWORD *)*v18 + 79) )
              {
                if ( !*(_DWORD *)(v10 + 64) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2395;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pContextList->cActiveContexts > 0",
                    2395LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (*(_DWORD *)(v10 + 64))-- == 1 )
                {
                  ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)*v18 + 3));
                  OUTPUTDUPL_MGR::NotifyDWMOfDDAChange(v24, ProcessSessionId);
                }
              }
              OUTPUTDUPL_CONTEXT::MarkForPendingDestroy(*v18);
              v25 = *v19;
              if ( *((OUTPUTDUPL_CONTEXT ***)*v19 + 1) != v19 )
              {
                __fastfail(3u);
              }
              v26 = *v18;
              *(_QWORD *)v26 = v25;
              *((_QWORD *)v26 + 1) = v19;
              *((_QWORD *)v25 + 1) = v26;
              *v19 = v26;
              *v18 = 0LL;
              DWORD2(v32[3]) = v20;
              OUTPUTDUPL_MGR::LogEtwAndDiagnostics(
                (DXGDIAGNOSTICS **)a1,
                1,
                (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v32,
                1);
            }
          }
        }
      }
      if ( (unsigned int)++v20 >= *(_DWORD *)(a1 + 8) )
      {
        break;
      }
      ++v18;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
}
