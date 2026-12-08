/*
 * XREFs of LdrGetProcedureAddressForCaller
 * Callers:
 *     AVrfpDetectVerifiedExports
 *     CsrClientConnectToServer
 *     LdrGetProcedureAddress
 *     LdrGetProcedureAddressEx
 *     LdrpCodeAuthzInitialize
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfCallAPILookupCallback
 *     ExecuteHotpatchTestRuntimeFunction
 *     GetHotpatchTestRuntimeFunctionState
 *     LdrControlFlowGuardEnforced
 *     LdrpDereferenceEnclave
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpInitializeGraphRecurse
 *     LdrpReportError
 *     LdrpResolveProcedureAddress
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlGuardIsExportSuppressedAddress
 *     RtlLeaveCriticalSection
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlReleaseSRWLockShared
 *     RtlValidateUserCallTarget
 */

NTSTATUS LdrGetProcedureAddressForCaller(
        PVOID DllHandle,
        PCANSI_STRING ProcedureName,
        ULONG ProcedureNumber,
        PVOID *ProcedureAddress,
        ULONG Flags,
        PVOID CallerAddress)
{
  char *Heap_0; // r12
  char *v10; // r13
  bool v11; // zf
  char *v12; // r14
  int v13; // r15d
  size_t Length; // rsi
  unsigned int v15; // ecx
  PVOID *i; // rsi
  PVOID *v17; // rax
  int v19; // eax
  NTSTATUS v20; // ebx
  char v21; // bl
  unsigned __int64 Root; // rdx
  __int64 v23; // rcx
  char *v24; // rax
  char *v25; // r15
  char v26; // r14
  unsigned __int64 v27; // rbx
  char *v28; // rsi
  unsigned __int64 v29; // rcx
  __int64 v30; // rcx
  PVOID v31; // rbp
  int v32; // r14d
  unsigned __int64 v33; // rax
  NTSTATUS v34; // eax
  unsigned __int64 v35; // rax
  char *v36; // rcx
  int v37; // edx
  __int64 v38; // rcx
  char v39; // [rsp+30h] [rbp-108h]
  char v40[3]; // [rsp+31h] [rbp-107h] BYREF
  int v41; // [rsp+34h] [rbp-104h]
  PVOID Address; // [rsp+38h] [rbp-100h] BYREF
  PVOID v43; // [rsp+40h] [rbp-F8h]
  PVOID BaseAddress; // [rsp+48h] [rbp-F0h]
  int v45; // [rsp+50h] [rbp-E8h]
  ULONG v46; // [rsp+54h] [rbp-E4h] BYREF
  char *v47; // [rsp+58h] [rbp-E0h] BYREF
  PVOID *v48; // [rsp+60h] [rbp-D8h]
  char v49; // [rsp+70h] [rbp-C8h] BYREF
  ULONG Flagsa; // [rsp+160h] [rbp+28h]

  Heap_0 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v48 = ProcedureAddress;
  v10 = (char *)ProcedureNumber;
  ExecuteHotpatchTestRuntimeFunction();
  if ( (unsigned int)GetHotpatchTestRuntimeFunctionState()
    && !DllHandle
    && !ProcedureName
    && !(_DWORD)v10
    && !CallerAddress
    && ProcedureAddress )
  {
    *ProcedureAddress = (PVOID)4025479151LL;
    return STATUS_INVALID_PARAMETER;
  }
  v11 = (Flags & 1) == 0;
  Flagsa = Flags & 1;
  v12 = 0LL;
  v41 = 9;
  Address = 0LL;
  v39 = 0;
  if ( v11 || (v13 = 6, LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread) )
  {
    v13 = 9;
  }
  if ( ProcedureName )
  {
    Length = ProcedureName->Length;
    v15 = Length + 1;
    if ( ProcedureName->MaximumLength < (unsigned int)(Length + 1) || (Heap_0 = ProcedureName->Buffer, Heap_0[Length]) )
    {
      if ( v15 <= 0x80 )
      {
        Heap_0 = &v49;
      }
      else
      {
        Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v15);
        if ( !Heap_0 )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        v39 = 1;
      }
      memmove(Heap_0, ProcedureName->Buffer, Length);
      Heap_0[Length] = 0;
    }
  }
  for ( i = 0LL; ; LdrpDereferenceEnclave(i) )
  {
    BaseAddress = i;
    RtlEnterCriticalSection(&LdrpEnclaveListLock);
    v17 = (PVOID *)LdrpEnclaveList;
    if ( (__int64 *)LdrpEnclaveList != &LdrpEnclaveList )
    {
      while ( 1 )
      {
        i = v17;
        BaseAddress = v17;
        if ( DllHandle == v17[9] )
        {
          break;
        }
        v17 = (PVOID *)*v17;
        if ( v17 == (PVOID *)&LdrpEnclaveList )
        {
          goto LABEL_39;
        }
      }
    }
    if ( !i )
    {
LABEL_39:
      RtlLeaveCriticalSection(&LdrpEnclaveListLock);
      goto LABEL_40;
    }
    _InterlockedIncrement((volatile signed __int32 *)i + 15);
    RtlLeaveCriticalSection(&LdrpEnclaveListLock);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(i + 2));
    if ( i[9] )
    {
      break;
    }
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(i + 2));
  }
  if ( *((_DWORD *)i + 14) == 16 && *((_DWORD *)i + 16) == 2 )
  {
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(i + 2));
    v25 = (char *)i[14];
    v21 = 3;
    v45 = 3;
    goto LABEL_61;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(i + 2));
  LdrpDereferenceEnclave(i);
LABEL_40:
  v21 = 1;
  BaseAddress = 0LL;
  v41 = 0;
  v45 = 1;
  v43 = 0LL;
  if ( !DllHandle )
  {
    goto LABEL_104;
  }
  while ( 2 )
  {
    if ( DllHandle == LdrpSystemDllBase )
    {
      v36 = (char *)LdrpNtDllDataTableEntry;
      v43 = (PVOID)LdrpNtDllDataTableEntry;
      v37 = *(_DWORD *)(*(_QWORD *)(LdrpNtDllDataTableEntry + 152) + 56LL);
      v41 = v37;
      goto LABEL_103;
    }
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
    {
      if ( !LdrpModuleBaseAddressIndex.Root )
      {
        goto LABEL_102;
      }
      Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    }
    if ( !Root )
    {
      goto LABEL_102;
    }
    while ( (unsigned __int64)DllHandle > *(_QWORD *)(Root - 152) )
    {
      v35 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v35 )
      {
        goto LABEL_100;
      }
      Root ^= v35;
LABEL_101:
      if ( !Root )
      {
        goto LABEL_102;
      }
    }
    if ( (unsigned __int64)DllHandle < *(_QWORD *)(Root - 152) )
    {
      v35 = *(_QWORD *)Root;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v35 )
      {
        Root ^= v35;
        goto LABEL_101;
      }
LABEL_100:
      Root = v35;
      goto LABEL_101;
    }
    v23 = *(_QWORD *)(Root - 48);
    v43 = (PVOID)(Root - 200);
    if ( *(_DWORD *)(v23 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v23 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
    }
    v41 = *(_DWORD *)(*(_QWORD *)(Root - 48) + 56LL);
LABEL_102:
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    v36 = (char *)v43;
    v37 = v41;
LABEL_103:
    if ( !v36 )
    {
LABEL_104:
      v20 = STATUS_DLL_NOT_FOUND;
      goto LABEL_23;
    }
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      v25 = (char *)v43;
    }
    else
    {
      if ( v37 < v13 )
      {
        if ( v37 < 0 )
        {
          LdrpDereferenceModule(v36);
          v20 = STATUS_INVALID_PARAMETER;
          goto LABEL_23;
        }
        LdrpDereferenceModule(v36);
        LdrpDrainWorkQueue(0LL);
        LdrpDropLastInProgressCount();
        v43 = 0LL;
        continue;
      }
      v25 = (char *)v43;
LABEL_61:
      if ( !v25 )
      {
        v20 = 0;
        if ( !BaseAddress )
        {
          goto LABEL_23;
        }
        goto LABEL_53;
      }
    }
    break;
  }
  v26 = v21;
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  v27 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( LdrpModuleBaseAddressIndex.Root )
    {
      v27 = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      goto LABEL_63;
    }
LABEL_77:
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_78:
    v34 = LdrpResolveProcedureAddress(0LL, v25, Heap_0, (ULONG)v10, v26, (char **)&Address);
    v31 = BaseAddress;
    v20 = v34;
    v32 = v41;
    goto LABEL_79;
  }
LABEL_63:
  v28 = 0LL;
  if ( !v27 )
  {
    goto LABEL_68;
  }
  while ( 2 )
  {
    v29 = *(_QWORD *)(v27 - 152);
    if ( (unsigned __int64)CallerAddress < v29 )
    {
      v33 = *(_QWORD *)v27;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v33 )
      {
        v27 ^= v33;
LABEL_76:
        if ( !v27 )
        {
          goto LABEL_77;
        }
        continue;
      }
LABEL_75:
      v27 = v33;
      goto LABEL_76;
    }
    break;
  }
  if ( (unsigned __int64)CallerAddress >= v29 + *(unsigned int *)(v27 - 136) )
  {
    v33 = *(_QWORD *)(v27 + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v33 )
    {
      v27 ^= v33;
      goto LABEL_76;
    }
    goto LABEL_75;
  }
  v30 = *(_QWORD *)(v27 - 48);
  if ( *(_DWORD *)(v30 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v30 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 76));
  }
  v28 = (char *)(v27 - 200);
LABEL_68:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  if ( !v27 )
  {
    goto LABEL_78;
  }
  v31 = BaseAddress;
  v32 = v41;
  v20 = LdrpResolveProcedureAddress((__int64)v28, v25, Heap_0, (ULONG)v10, v45, (char **)&Address);
  if ( v28 )
  {
    LdrpDereferenceModule(v28);
  }
LABEL_79:
  if ( v20 < 0 )
  {
    v12 = (char *)Address;
    goto LABEL_18;
  }
  if ( v32 != 7
    || Flagsa
    || (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
    || LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread
    || (v38 = *((_QWORD *)v25 + 19), v40[0] = 0, v20 = LdrpInitializeGraphRecurse(v38, 0LL, v40), v20 >= 0) )
  {
    if ( v31 )
    {
      goto LABEL_85;
    }
    if ( AvrfpAPILookupCallbacksEnabled )
    {
      AVrfCallAPILookupCallback((unsigned __int64)CallerAddress, *((_QWORD *)v25 + 6), Address, 0, (__int64 *)&Address);
    }
    if ( g_ShimsEnabled )
    {
      v12 = (char *)Address;
      v47 = 0LL;
      ((void (__fastcall *)(char **, char *, PVOID, _QWORD, PVOID))(__ROR8__(
                                                                      g_pfnSE_GetProcAddressForCaller,
                                                                      64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
        &v47,
        v25,
        Address,
        0LL,
        CallerAddress);
      if ( v47 )
      {
        v12 = v47;
      }
    }
    else
    {
LABEL_85:
      v12 = (char *)Address;
    }
    goto LABEL_19;
  }
  v12 = 0LL;
LABEL_18:
  if ( v20 != STATUS_DLL_NOT_FOUND )
  {
LABEL_19:
    if ( v20 != STATUS_DLL_INIT_FAILED )
    {
      goto LABEL_20;
    }
  }
  v20 = STATUS_PROCEDURE_NOT_FOUND;
LABEL_20:
  if ( !v31 )
  {
    LdrpDereferenceModule(v25);
LABEL_22:
    if ( v20 == STATUS_PROCEDURE_NOT_FOUND )
    {
      v24 = v10;
      v20 = (Heap_0 != 0LL) - 1073741512;
      if ( Heap_0 )
      {
        v24 = Heap_0;
      }
      Heap_0 = v24;
      LdrpReportError(0LL, v24, v20);
    }
    goto LABEL_23;
  }
  LdrpDereferenceEnclave(v31);
LABEL_53:
  if ( v20 < 0 )
  {
    goto LABEL_22;
  }
  v12 += *((_QWORD *)v25 + 23) - *((_QWORD *)v25 + 6);
LABEL_23:
  if ( v39 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( !UseWOW64 && v20 >= 0 )
  {
    if ( LdrSystemDllInitBlock.CfgBitMap )
    {
      if ( (LdrSystemDllInitBlock.Flags & 1) == 0 && (BYTE5(LdrSystemDllInitBlock.MitigationOptionsMap.Map[0]) & 3) == 3 )
      {
        RtlValidateUserCallTarget(v12, &v46);
        if ( v19 != 1 && (v46 & 0x10) != 0 )
        {
          if ( LdrControlFlowGuardEnforced() )
          {
            if ( RtlGuardIsExportSuppressedAddress(v12) != 1
              || (v20 = RtlpGuardGrantSuppressedCallAccess((__int64)v12, 4u), v20 < 0) )
            {
              __fastfail(0x2Eu);
            }
          }
          else
          {
            v20 = 0;
          }
        }
      }
    }
  }
  *v48 = v12;
  return v20;
}
