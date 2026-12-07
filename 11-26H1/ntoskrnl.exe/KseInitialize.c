/*
 * XREFs of KseInitialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     EtwRegister
 *     KsepCacheUninitialize
 *     KsepDebugPrint
 *     KsepEngineInitialize
 *     KsepLogError
 *     KsepLogInfo
 *     KsepMatchInitMachineInfo
 *     KseRegisterShim
 *     KseShimDatabaseBootInitialize
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseVersionLieInitialize
 */

__int64 __fastcall KseInitialize(__int64 a1, int a2)
{
  signed __int32 v4; // eax
  __int64 v6; // rax
  int matched; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  char v13; // al
  int v14; // eax
  __int64 v15; // rcx
  char v16; // al
  int v17; // eax
  __int64 v18; // rcx
  char v19; // al
  int v20; // eax
  __int64 v21; // rcx
  char v22; // al
  int v23; // eax
  __int64 v24; // rcx
  char v25; // al
  int v26; // eax
  __int64 v27; // rcx
  char v28; // al
  int v29; // eax
  __int64 v30; // rcx
  char v31; // al
  __int64 v32; // rax
  __int64 v33; // [rsp+70h] [rbp+18h] BYREF

  if ( a2 )
  {
    matched = 0;
    if ( a2 == 1 )
    {
      v33 = 0LL;
      EtwRegister(&KernelShimEngineProvider, 0LL, 0LL, &KseEtwHandle);
      matched = KseShimDatabaseOpen(&v33);
      if ( matched >= 0 && v33 )
      {
        KseShimDatabaseClose(v33);
        KseVersionLieInitialize();
        v11 = KseRegisterShim((__int64)&KseSkipDriverUnloadShim, 0LL, 0);
        if ( v11 < 0 )
        {
          v12 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v12] = v11;
          v13 = KsepDebugFlag;
          KsepHistoryErrors[2 * v12] = 852114;
          if ( (v13 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "Built-in SkipDriverUnload shims: failed to register.\n");
          }
          KsepLogError(12, "Built-in SkipDriverUnload shims: failed to register.\n");
        }
        v14 = KseRegisterShim((__int64)&KseZeroPoolShim, 0LL, 0);
        if ( v14 < 0 )
        {
          v15 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v15] = v14;
          v16 = KsepDebugFlag;
          KsepHistoryErrors[2 * v15] = 1048691;
          if ( (v16 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "ZeroPool shim: failed to register.\n");
          }
          KsepLogError(12, "ZeroPool shim: failed to register.\n");
        }
        v17 = KseRegisterShim((__int64)&KseClearPCIDBitsShim, 0LL, 0);
        if ( v17 < 0 )
        {
          v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v18] = v17;
          v19 = KsepDebugFlag;
          KsepHistoryErrors[2 * v18] = 917628;
          if ( (v19 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "ClearPCIDBits shim: failed to register.\n");
          }
          KsepLogError(12, "ClearPCIDBits shim: failed to register.\n");
        }
        v20 = KseRegisterShim((__int64)&KseKasperskyShim, 0LL, 0);
        if ( v20 < 0 )
        {
          v21 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v21] = v20;
          v22 = KsepDebugFlag;
          KsepHistoryErrors[2 * v21] = 983164;
          if ( (v22 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "Kaspersky shim: failed to register.\n");
          }
          KsepLogError(12, "Kaspersky shim: failed to register.\n");
        }
        v23 = KseRegisterShim((__int64)&KseMemcpyShim, 0LL, 0);
        if ( v23 < 0 )
        {
          v24 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v24] = v23;
          v25 = KsepDebugFlag;
          KsepHistoryErrors[2 * v24] = 1114208;
          if ( (v25 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "Memcpy shim: failed to register.\n");
          }
          KsepLogError(12, "Memcpy shim: failed to register.\n");
        }
        v26 = KseRegisterShim((__int64)&KseKernelPadSectionsOverrideShim, 0LL, 0);
        if ( v26 < 0 )
        {
          v27 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v27] = v26;
          v28 = KsepDebugFlag;
          KsepHistoryErrors[2 * v27] = 1179752;
          if ( (v28 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "KernelPadSectionsOverride shim: failed to register.\n");
          }
          KsepLogError(12, "KernelPadSectionsOverride shim: failed to register.\n");
        }
        v29 = KseRegisterShim((__int64)&KseUserCetBasicModeAllowRetTargetNotCetCompatShim, 0LL, 0);
        if ( v29 < 0 )
        {
          v30 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v30] = v29;
          v31 = KsepDebugFlag;
          KsepHistoryErrors[2 * v30] = 1245275;
          if ( (v31 & 2) != 0 )
          {
            KsepDebugPrint(12LL, "UserCetBasicModeAllowRetTargetNotCetCompat shim: failed to register.\n");
          }
          KsepLogError(12, "UserCetBasicModeAllowRetTargetNotCetCompat shim: failed to register.\n");
        }
      }
      else
      {
        dword_140E66FF8 |= 0x80u;
        matched = -1073741637;
      }
    }
LABEL_60:
    v32 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
    HIDWORD(KsepHistoryMessages[v32]) = 0;
    WORD1(KsepHistoryMessages[v32]) = 5;
    LOWORD(KsepHistoryMessages[(unsigned int)v32]) = 253;
    if ( (KsepDebugFlag & 1) != 0 )
    {
      KsepDebugPrint(1LL, "KSE: Initialized phase 0x%x\n", a2);
    }
    KsepLogInfo(1, "KSE: Initialized phase 0x%x\n", a2);
    if ( InitIsWinPEMode )
    {
      KseEngine |= 1u;
    }
    if ( matched >= 0 )
    {
      return (unsigned int)matched;
    }
    goto LABEL_22;
  }
  v4 = _InterlockedCompareExchange(&dword_140E66FF4, 1, 0);
  if ( v4 == 2 )
  {
    return 0LL;
  }
  if ( v4 == 1 )
  {
    return 259LL;
  }
  if ( (int)KseShimDatabaseBootInitialize(
              *(void **)(*(_QWORD *)(a1 + 240) + 64LL),
              *(unsigned int *)(*(_QWORD *)(a1 + 240) + 72LL),
              *(void **)(*(_QWORD *)(a1 + 240) + 80LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 240) + 88LL)) < 0 )
  {
    return 3221225473LL;
  }
  v6 = *(_QWORD *)(a1 + 240);
  if ( *(_QWORD *)(v6 + 64) && *(_DWORD *)(v6 + 72) )
  {
    matched = KsepEngineInitialize((int *)&KseEngine);
    if ( matched >= 0 )
    {
      matched = KsepMatchInitMachineInfo(a1);
      if ( matched >= 0 )
      {
        dword_140E66FF4 = 2;
        if ( (int)KseRegisterShim((__int64)&KseDsShim, 0LL, 0) >= 0 )
        {
          v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
          HIDWORD(KsepHistoryMessages[v8]) = 0;
          WORD1(KsepHistoryMessages[v8]) = 11;
          LOWORD(KsepHistoryMessages[(unsigned int)v8]) = 143;
          if ( (KsepDebugFlag & 1) != 0 )
          {
            KsepDebugPrint(11LL, "KSE-DS: driver scope shim registered.\n");
          }
          KsepLogInfo(11, "KSE-DS: driver scope shim registered.\n");
        }
        goto LABEL_60;
      }
    }
  }
  else
  {
    if ( ViVerifierEnabled )
    {
      dword_140E66FF8 |= 0x40u;
    }
    v9 = *(_QWORD *)(a1 + 240);
    if ( !*(_QWORD *)(v9 + 64) || !*(_DWORD *)(v9 + 72) )
    {
      dword_140E66FF8 |= 0x80u;
    }
    matched = -1073741637;
  }
LABEL_22:
  dword_140E66FF4 = 0;
  if ( qword_140E67038 )
  {
    KsepCacheUninitialize(qword_140E67038);
    qword_140E67038 = 0LL;
  }
  KseEngine |= 3u;
  dword_140E66FF8 |= 0x400u;
  v10 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
  HIWORD(KsepHistoryErrors[2 * v10]) = 5;
  if ( matched == -1073741637 )
  {
    dword_140F15524[2 * v10] = -1073741637;
    LOWORD(KsepHistoryErrors[2 * (unsigned int)v10]) = 281;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(
        1LL,
        "KSE: Engine not initialized (disabled explicitly, safe boot on, verifier on, WinPE mode or loader issue)\n");
    }
    KsepLogError(
      1,
      "KSE: Engine not initialized (disabled explicitly, safe boot on, verifier on, WinPE mode or loader issue)\n");
  }
  else
  {
    dword_140F15524[2 * v10] = matched;
    LOWORD(KsepHistoryErrors[2 * (unsigned int)v10]) = 285;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(1LL, "KSE: Initialization failed: 0x%x\n", matched);
    }
    KsepLogError(1, "KSE: Initialization failed: 0x%x\n", matched);
  }
  return (unsigned int)matched;
}
