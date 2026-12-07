/*
 * XREFs of AVrfInitializeVerifier
 * Callers:
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeProcess
 * Callees:
 *     AvrfMiniLoadDll
 *     AVrfpChainDuplicateVerificationLayers
 *     AVrfpEnableVerifierOptions
 *     AVrfpLoadAndInitializeProvider
 *     AVrfpParseVerifierDllsString
 *     AVrfpSnapAlreadyLoadedDlls
 *     AVrfpVerifierStopInitialize
 *     DbgPrint
 *     DbgPrintEx
 *     LdrGetProcedureAddressEx
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByName
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeTls
 *     LdrpPayloadRestrictionMitigationsEnabled
 *     LdrProtectMrdata
 *     RtlImageNtHeaderEx
 *     RtlInitializeCriticalSectionEx
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall AVrfInitializeVerifier(char a1, __int64 a2, void *a3, int a4, void *a5, _QWORD *a6)
{
  struct _PEB *v6; // r14
  int Dll; // ebx
  __int64 *i; // rbx
  int LoadedDllByName; // eax
  void *v13; // rbx
  NTSTATUS v14; // ebx
  __int64 *j; // rdi
  __int64 v16; // rcx
  __int64 *v17; // rbx
  __int64 v18; // rdx
  _QWORD *v19; // rsi
  unsigned int NtGlobalFlag; // r10d
  int v21; // r14d
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG Flags[2]; // [rsp+20h] [rbp-20h]
  PVOID BaseAddress; // [rsp+30h] [rbp-10h] BYREF
  PVOID ProcedureAddress; // [rsp+38h] [rbp-8h] BYREF
  int v29; // [rsp+88h] [rbp+48h] BYREF

  v6 = NtCurrentPeb();
  BaseAddress = 0LL;
  ProcedureAddress = 0LL;
  v29 = 0;
  if ( !a4 )
  {
    v19 = a6;
    if ( !a6 )
    {
      return (unsigned int)-1073741811;
    }
    *a6 = 0LL;
    NtGlobalFlag = v6->NtGlobalFlag;
    if ( (NtGlobalFlag & 0x2000100) != 0 )
    {
      v21 = 1;
    }
    else
    {
      v21 = 0;
      if ( LdrpPayloadRestrictionMitigationsEnabled() )
      {
        v21 = 2;
      }
    }
    if ( (NtGlobalFlag & 0x100) != 0 || a1 )
    {
      v22 = 294916;
    }
    else
    {
      v22 = 0;
    }
    AVrfpVerifierFlags = v22;
    LOWORD(AVrfpVerifierDllsString[0]) = 0;
    if ( a3 )
    {
      RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierFlags", 4, (ULONG *)&v29, 4u, 0LL);
      LOBYTE(v22) = v29;
      if ( v29 )
      {
        AVrfpVerifierFlags = v29;
LABEL_46:
        if ( (v22 & 4) != 0 )
        {
          RtlQueryImageFileKeyOption(a3, (wchar_t *)L"HandleTraces", 4, (ULONG *)&AVrfpHandleTraces, 4u, 0LL);
        }
        RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierDebug", 4, (ULONG *)&AVrfpDebug, 4u, 0LL);
        RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierDlls", 1, AVrfpVerifierDllsString, 0x200u, 0LL);
LABEL_49:
        Dll = AvrfMiniLoadDll((__int64)&VerifierDllString, a2, (__int64)a3, a5, (__int64)&AvrfpLoaderEntry);
        if ( Dll >= 0 )
        {
          *v19 = &AvrfpLoaderEntry;
          Dll = AVrfpEnableVerifierOptions(v24, v23);
          if ( Dll >= 0 )
          {
            LdrProtectMrdata(0);
            AvrfAppVerifierMode = v21;
            LdrProtectMrdata(1);
          }
        }
        return (unsigned int)Dll;
      }
      LOBYTE(v22) = AVrfpVerifierFlags;
    }
    if ( a1 )
    {
      AVrfpEnabledSystemWide = 1;
    }
    if ( !a3 )
    {
      goto LABEL_49;
    }
    goto LABEL_46;
  }
  if ( a4 != 1 )
  {
    return 0;
  }
  qword_1801CA518 = (__int64)&AVrfpVerifierProvidersList;
  AVrfpVerifierProvidersList = (__int64)&AVrfpVerifierProvidersList;
  Dll = RtlInitializeCriticalSectionEx(&AVrfpVerifierLock, 0, 0);
  if ( Dll >= 0 )
  {
    if ( AvrfAppVerifierMode == 2 )
    {
      LOBYTE(v29) = 0;
      Dll = LdrpInitializeGraphRecurse((__int64)&unk_1801CA678, 0LL, &v29);
      if ( Dll < 0 )
      {
        return (unsigned int)Dll;
      }
    }
    else
    {
      DbgPrintEx(
        0x5Du,
        0,
        "AVRF: %ws: pid 0x%X: flags 0x%X: application verifier enabled\n",
        *(_QWORD *)(qword_1801C88F0 + 96),
        NtCurrentTeb()->ClientId.UniqueProcess,
        AVrfpVerifierFlags);
      if ( (int)AVrfpParseVerifierDllsString() < 0 )
      {
        Flags[0] = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
        DbgPrintEx(
          0x5Du,
          0,
          "AVRF: %ws: pid 0x%X: application verifier will be disabled due to an initialization error.\n",
          *(_QWORD *)(qword_1801C88F0 + 96),
          *(_QWORD *)Flags);
        Dll = -1073741823;
        NtCurrentPeb()->NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag & 0xFFFFFEFF;
        return (unsigned int)Dll;
      }
      for ( i = (__int64 *)AVrfpVerifierProvidersList; i != &AVrfpVerifierProvidersList; i = (__int64 *)*i )
      {
        if ( !AVrfpLoadAndInitializeProvider((__int64)i) )
        {
          return (unsigned int)-1073741502;
        }
      }
      AVrfpChainDuplicateVerificationLayers();
      LoadedDllByName = LdrpFindLoadedDllByName((UNICODE_STRING *)&VrfcoreDllString, 0LL, 0, &BaseAddress, 0LL);
      Dll = LoadedDllByName;
      if ( LoadedDllByName < 0 )
      {
        if ( LoadedDllByName != -1073741515 )
        {
          return (unsigned int)Dll;
        }
        v13 = (void *)qword_1801CA570;
      }
      else
      {
        v13 = (void *)*((_QWORD *)BaseAddress + 6);
        LdrpDereferenceModule((char *)BaseAddress);
      }
      v14 = LdrGetProcedureAddressEx(v13, &AvrfpAPILookupCallbackName, 0, &ProcedureAddress, 1u);
      LdrProtectMrdata(0);
      if ( v14 >= 0 )
      {
        AvrfpAPILookupCallbacksEnabled = 1;
        AvrfpAPILookupCallbackRoutine = __ROR8__(
                                          (unsigned __int64)ProcedureAddress ^ SharedUserData.Cookie,
                                          SharedUserData.Cookie & 0x3F);
      }
      AVrfpEnabled = 1;
      RtlGuardAllowSuppressedCalls = 1;
      LdrProtectMrdata(1);
      AVrfpSnapAlreadyLoadedDlls();
      LdrpInitializeTls();
      for ( j = (__int64 *)AVrfpVerifierProvidersList; j != &AVrfpVerifierProvidersList; j = (__int64 *)*j )
      {
        v16 = j[4];
        LOBYTE(v29) = 0;
        Dll = LdrpInitializeGraphRecurse(*(_QWORD *)(v16 + 152), 0LL, &v29);
        if ( Dll < 0 )
        {
          return (unsigned int)Dll;
        }
      }
      if ( (AVrfpDebug & 8) != 0 )
      {
        DbgPrint("AVRF: -*- final list of providers -*- \n");
        v17 = (__int64 *)AVrfpVerifierProvidersList;
        while ( v17 != &AVrfpVerifierProvidersList )
        {
          v18 = v17[3];
          v17 = (__int64 *)*v17;
          DbgPrint("AVRF: provider %ws \n", v18);
        }
      }
      AVrfpVerifierStopInitialize();
      RtlImageNtHeaderEx(3u, v6->ImageBaseAddress, 0LL, (PIMAGE_NT_HEADERS *)&ProcedureAddress);
    }
    return 0;
  }
  return (unsigned int)Dll;
}
