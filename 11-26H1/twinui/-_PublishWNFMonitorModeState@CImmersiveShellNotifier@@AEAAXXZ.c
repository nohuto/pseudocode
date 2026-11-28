/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1800922E4
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180092280 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802298D0 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802298F0 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x180229910 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x1800924E4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     _o_qsort_s_0 @ 0x180106FE4 (_o_qsort_s_0.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  size_t v6; // rax
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, _QWORD, struct IImmersiveMonitor **); // rdi
  int v11; // edi
  struct IImmersiveMonitor *v12; // rcx
  unsigned int v13; // eax
  unsigned __int128 v14; // rax
  unsigned __int64 v15; // kr00_8
  unsigned __int64 v16; // r9
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+80h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v2 = *((_QWORD *)this + 16);
    v18 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v18) >= 0 )
    {
      v3 = 12LL * v18;
      v17 = 0LL;
      if ( is_mul_ok(v18, 0xCuLL) && v3 + 4 >= v3 )
      {
        v4 = (unsigned int *)CoTaskMemAlloc(v3 + 4);
        v5 = v4;
        if ( v4 )
        {
          v6 = CTCoAllocPolicy::_CoTaskMemSize(v4);
          memset_0(v5, 0, v6);
          v7 = 0;
          v8 = 0;
          while ( v8 < v18 )
          {
            v9 = *((_QWORD *)this + 16);
            v19 = 0LL;
            v10 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v9 + 40LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
            v11 = v10(v9, v8, &v19);
            if ( v11 >= 0 )
            {
              LOBYTE(v17) = 0;
              v11 = CImmersiveShellNotifier::_AddConnectedMonitor(
                      this,
                      v19,
                      v7,
                      v18,
                      (struct WNF_IMMERSIVE_MONITOR_DATA *)(v5 + 1),
                      (bool *)&v17);
              if ( v11 >= 0 )
              {
                if ( (_BYTE)v17 )
                  ++v7;
              }
            }
            v12 = v19;
            if ( v19 )
            {
              v19 = 0LL;
              (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v12 + 16LL))(v12);
            }
            ++v8;
            if ( v11 < 0 )
              goto LABEL_22;
          }
          o_qsort_s_0(v5 + 1, v7, 0xCuLL, CImmersiveShellNotifier::SortByImmersivenessCompareFunc, 0LL);
          v13 = 32;
          if ( v7 < 0x20 )
            v13 = v7;
          *v5 = v13;
          o_qsort_s_0(v5 + 1, v13, 0xCuLL, CImmersiveShellNotifier::SortByMonitorIdCompareFunc, 0LL);
          v15 = *v5;
          v14 = 0xC * (unsigned __int128)*v5;
          v17 = 0LL;
          if ( is_mul_ok(0xCuLL, v15) )
          {
            v16 = v14 + 4;
            if ( (__int64)v14 + 4 >= (unsigned __int64)v14 && v16 <= 0xFFFFFFFF )
              RtlPublishWnfStateData(
                WNF_IMSN_MONITORMODECHANGED,
                *((PCWNF_TYPE_ID *)&v14 + 1),
                v5,
                v16,
                *((const void **)&v14 + 1));
          }
        }
LABEL_22:
        CoTaskMemFree(v5);
      }
    }
  }
}
