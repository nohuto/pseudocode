/*
 * XREFs of ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::ReleaseMonitorRenderTargets(CDesktopManager *this)
{
  signed __int32 AllDisplaysNoRef; // eax
  unsigned __int32 v3; // ebx
  void *v4; // rdi
  CDWMDisplay **v5; // rbx
  __int64 v6; // rsi
  signed __int32 v7; // eax
  void *lpMem[3]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-10h]

  memset(lpMem, 0, sizeof(lpMem));
  v10 = 0;
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)lpMem);
  v3 = AllDisplaysNoRef;
  v4 = lpMem[0];
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x5C9u, 0LL);
  }
  else
  {
    if ( v10 )
    {
      v5 = (CDWMDisplay **)lpMem[0];
      v6 = v10;
      do
      {
        CDWMDisplay::SetDcompTarget(*v5++, 0LL);
        --v6;
      }
      while ( v6 );
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
    v3 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x5D0u, 0LL);
    }
  }
  if ( v4 != lpMem[1] )
  {
    DefaultHeap::Free(v4);
  }
  return v3;
}
