/*
 * XREFs of ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ?DisablePinnedHardware@ADAPTER_RENDER@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::ApplyCoreSyncAction(__int64 a1, int a2)
{
  __int64 v2; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rcx
  PERESOURCE **v6; // rcx
  DXGDEVICE **v7; // rcx
  bool v8; // zf
  int v9; // eax
  int v10; // edi
  unsigned int v11; // edi
  _EX_RUNDOWN_REF *v12; // rcx
  __int64 v13; // rcx
  char v14; // dl
  _EX_RUNDOWN_REF *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp-68h] BYREF
  __int128 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+68h] [rbp-50h]
  struct _TDR_RECOVERY_CONTEXT *v19; // [rsp+70h] [rbp-48h]

  v2 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3740;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3740LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  WdLogSingleEntry3(9LL, a1, v2, *((unsigned __int8 *)Global + 304384));
  WdLogGlobalForLineNumber = 3742;
  if ( (_DWORD)v2 == 1 || (_DWORD)v2 == 2 || (_DWORD)v2 == 3 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)v2 != 4 )
  {
    if ( (_DWORD)v2 != 5 )
    {
      WdLogSingleEntry1(2LL, v2);
      WdLogGlobalForLineNumber = 3883;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid synchronization action level 0x%I64x",
        v2,
        0LL,
        0LL,
        0LL,
        0LL);
      return;
    }
LABEL_8:
    v5 = *(_QWORD *)(a1 + 3240);
    if ( v5 )
    {
      ADAPTER_RENDER::FlushScheduler(v5, 8, 0xFFFFFFFFLL, 0);
    }
    v6 = *(PERESOURCE ***)(a1 + 3232);
    if ( v6 )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v6, *(struct ADAPTER_RENDER **)(a1 + 3240));
    }
    v7 = *(DXGDEVICE ***)(a1 + 3240);
    if ( !v7 )
    {
      goto LABEL_21;
    }
    ADAPTER_RENDER::DisablePinnedHardware(v7);
    if ( (_DWORD)v2 == 3 )
    {
      v8 = *(_DWORD *)(a1 + 160) == 1;
      v9 = 4;
    }
    else
    {
      v9 = 2;
      if ( (_DWORD)v2 == 2 )
      {
LABEL_17:
        v10 = *(_BYTE *)(a1 + 207) != 0 ? 65 : 1;
        if ( *(_BYTE *)(a1 + 5136) )
        {
          v14 = -*(_BYTE *)(a1 + 207);
          *(_BYTE *)(a1 + 5136) = 0;
          v10 = v14 != 0 ? 193 : 129;
        }
        v11 = v9 | v10;
        ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(a1 + 3240), 9, 0xFFFFFFFFLL, 0);
        WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3165));
        v12 = *(_EX_RUNDOWN_REF **)(a1 + 3240);
        WdLogGlobalForLineNumber = 3828;
        ADAPTER_RENDER::PurgeSegments(v12, v11, 0LL);
        WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3165));
        WdLogGlobalForLineNumber = 3832;
        if ( DXGADAPTER::IsDxgmms2((DXGADAPTER *)a1) )
        {
          if ( *(_BYTE *)(a1 + 3165) )
          {
            v19 = g_TdrRecoveryInProgress;
            v17 = 0LL;
            v16 = 0LL;
            v18 = 0LL;
            *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
            TdrResetFromTimeoutWorkItem(&v16);
            WdLogSingleEntry1(9LL, a1);
            v15 = *(_EX_RUNDOWN_REF **)(a1 + 3240);
            WdLogGlobalForLineNumber = 3850;
            ADAPTER_RENDER::PurgeSegments(v15, v11, 0LL);
            WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3165));
            WdLogGlobalForLineNumber = 3857;
            if ( *(_BYTE *)(a1 + 3165) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3858;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsTdrPending()", 3858LL, 0LL, 0LL, 0LL, 0LL);
            }
          }
        }
LABEL_21:
        if ( (((_DWORD)v2 - 2) & 0xFFFFFFFC) == 0 )
        {
          DXGADAPTER::StopDeadlockTrackers((DXGADAPTER *)a1);
        }
        return;
      }
      v9 = 0;
      v8 = (_DWORD)v2 == 5;
    }
    if ( v8 )
    {
      v9 = 32;
    }
    goto LABEL_17;
  }
  v13 = *(_QWORD *)(a1 + 3240);
  if ( v13 )
  {
    ADAPTER_RENDER::FlushScheduler(v13, 6, 0xFFFFFFFFLL, 0);
  }
}
