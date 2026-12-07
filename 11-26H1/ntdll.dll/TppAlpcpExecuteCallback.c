/*
 * XREFs of TppAlpcpExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpDereferenceModule
 *     LdrpIncrementModuleLoadCount
 *     memcmp
 *     NtAlpcSetInformation
 *     NtSetInformationThread
 *     NtTraceEvent
 *     RtlAcquireSRWLockShared
 *     RtlActivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpCallbackMayRunLong
 *     ZwAlertThreadByThreadId
 */

void __fastcall TppAlpcpExecuteCallback(_TP_CALLBACK_INSTANCE *a1, __int64 a2, __int64 a3)
{
  PVOID v3; // rdi
  char v6; // r14
  unsigned __int64 v7; // rdi
  volatile signed __int32 *v8; // rsi
  unsigned __int64 v9; // rbx
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  bool v12; // zf
  signed __int64 v13; // rax
  PTP_CALLBACK_INSTANCE v14; // r12
  __int64 **v15; // rdi
  __int64 *v16; // rbx
  void *v17; // rcx
  unsigned __int8 *v18; // rbx
  struct _TEB *v19; // rax
  void *SubProcessTag; // r8
  _DWORD *SharedData; // rdx
  _BYTE *v22; // rdx
  unsigned __int64 *v23; // rbx
  unsigned __int8 *v24; // rbx
  _DWORD *v25; // rcx
  _BYTE *v26; // rcx
  _DWORD *v27; // rcx
  unsigned __int8 *v28; // rcx
  _DWORD *ThreadPoolData; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r10
  _QWORD *v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // r9
  _DWORD *v38; // rcx
  _BYTE *v39; // rcx
  _DWORD *v40; // rcx
  char *v41; // rsi
  unsigned __int64 Root; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  int Count; // ebx
  signed __int32 v46; // r8d
  __int64 v47; // rax
  unsigned int ActiveProcessorCount; // eax
  signed __int32 v49; // ecx
  signed __int32 v50; // edx
  void *v51; // rcx
  signed __int32 PortInformation; // [rsp+30h] [rbp-D0h] BYREF
  PTP_CALLBACK_INSTANCE Instance; // [rsp+38h] [rbp-C8h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int128 v55; // [rsp+48h] [rbp-B8h]
  _DWORD Fields[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int128 v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  __int64 v62; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  _DWORD v64[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-48h]
  __int128 v66; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  __int64 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  _OWORD v72[2]; // [rsp+100h] [rbp+0h] BYREF
  int v73; // [rsp+120h] [rbp+20h]
  int v74; // [rsp+124h] [rbp+24h]

  v3 = *(PVOID *)(a2 + 208);
  v54 = a3;
  Instance = a1;
  if ( !v3 )
  {
    goto LABEL_2;
  }
  if ( v3 == LdrpSystemDllBase )
  {
    v41 = (char *)LdrpNtDllDataTableEntry;
    goto LABEL_65;
  }
  v41 = 0LL;
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      goto LABEL_64;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_64;
  }
  while ( (unsigned __int64)v3 > *(_QWORD *)(Root - 152) )
  {
    v44 = *(_QWORD *)(Root + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v44 )
    {
      goto LABEL_62;
    }
    Root ^= v44;
LABEL_63:
    if ( !Root )
    {
      goto LABEL_64;
    }
  }
  if ( (unsigned __int64)v3 < *(_QWORD *)(Root - 152) )
  {
    v44 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v44 )
    {
      Root ^= v44;
      goto LABEL_63;
    }
LABEL_62:
    Root = v44;
    goto LABEL_63;
  }
  v43 = *(_QWORD *)(Root - 48);
  v41 = (char *)(Root - 200);
  if ( *(_DWORD *)(v43 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v43 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
  }
LABEL_64:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_65:
  if ( v41 )
  {
    Count = LdrpIncrementModuleLoadCount((__int64)v41);
    LdrpDereferenceModule(v41);
    if ( Count >= 0 )
    {
      a1->CallbackEpilogFlags |= 0x100u;
      a1->RaceDll = v3;
LABEL_2:
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 72));
      if ( (*(_BYTE *)(a2 + 288) & 3) == 3 )
      {
        while ( 1 )
        {
          v46 = *(_DWORD *)(a2 + 284);
          v47 = *(_QWORD *)(a2 + 216);
          if ( !v47 || (ActiveProcessorCount = *(_DWORD *)(v47 + 440)) == 0 )
          {
            ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
          }
          v49 = ActiveProcessorCount + *(_DWORD *)(*(_QWORD *)(a2 + 216) + 420LL);
          v50 = ActiveProcessorCount + v49;
          if ( v46 >= v49 && v46 <= (int)(ActiveProcessorCount + v50) )
          {
            break;
          }
          if ( v46 == _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 284), v50, v46) )
          {
            v51 = *(void **)(a2 + 272);
            PortInformation = v50;
            NtAlpcSetInformation(v51, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
          }
        }
      }
      v6 = 0;
      v55 = 0LL;
      _m_prefetchw((const void *)(a2 + 128));
      v7 = *(_QWORD *)(a2 + 128);
      v8 = (volatile signed __int32 *)(a2 + 136);
      do
      {
        if ( v6 )
        {
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 136));
          v6 = 0;
        }
        v9 = (v7 + 1) ^ (v7 ^ (v7 + 1)) & 0xF000000000000000uLL;
        if ( (v9 & 0xFFFFFFFFFFFFFFFLL) == 0 && ((v7 >> 60) & 8) != 0 )
        {
          v9 &= ~0x8000000000000000uLL;
          v6 = 1;
          SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
          if ( SchedulerSharedDataSlot )
          {
            for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
            {
              if ( !SchedulerSharedDataSlot[i] )
              {
                SchedulerSharedDataSlot[i] = v8;
                break;
              }
            }
          }
          if ( _interlockedbittestandset64(v8, 0LL) )
          {
            RtlpAcquireSRWLockExclusiveContended(
              (volatile signed __int64 *)(a2 + 136),
              (__int64)SchedulerSharedDataSlot);
          }
        }
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 128), v9, v7);
        v12 = v7 == v13;
        v7 = v13;
      }
      while ( !v12 );
      v14 = Instance;
      if ( v6 )
      {
        v15 = *(__int64 ***)(a2 + 144);
        *(_QWORD *)(a2 + 144) = 0LL;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 136));
        if ( v15 )
        {
          do
          {
            v16 = *v15;
            ZwAlertThreadByThreadId(v15[1]);
            v15 = (__int64 **)v16;
          }
          while ( v16 );
        }
      }
      if ( (unsigned __int64)(*(_QWORD *)(a2 + 168) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v14->ActivationFrame.Size = 72LL;
        v14->ActivationFrame.Format = 1;
        RtlActivateActivationContextUnsafeFast((__int64)v14, *(_QWORD *)(a2 + 168));
        *((_BYTE *)v14 + 76) |= 1u;
      }
      v14->CallbackEpilogFlags |= 0x240u;
      v14->CleanupGroupMember = (_TPP_CLEANUP_GROUP_MEMBER *)(a2 + 72);
      if ( (*(_DWORD *)(a2 + 240) & 3) == 1 )
      {
        TpCallbackMayRunLong(v14);
      }
      v17 = *(void **)(a2 + 176);
      if ( v17 )
      {
        v14->SubProcessTag = v17;
        v18 = (_BYTE *)(&SharedUserData + 912);
        v19 = NtCurrentTeb();
        SubProcessTag = v19->SubProcessTag;
        v19->SubProcessTag = v17;
        SharedData = NtCurrentPeb()->SharedData;
        if ( SharedData && *SharedData )
        {
          v22 = (char *)NtCurrentPeb()->SharedData + 566;
        }
        else
        {
          v22 = (_BYTE *)(&SharedUserData + 912);
        }
        if ( *v22 && v17 != SubProcessTag )
        {
          memset(v72, 0, sizeof(v72));
          WORD3(v72[0]) = 1349;
          v73 = (int)SubProcessTag;
          v74 = (int)v17;
          if ( RtlGetCurrentServiceSessionId() )
          {
            v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 566;
          }
          NtTraceEvent((HANDLE)*v18, 0x402u, 8u, v72);
        }
      }
      v23 = (unsigned __int64 *)(a2 + 200);
      NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 184);
      if ( a2 != -200 )
      {
        if ( !memcmp(NtCurrentTeb()->WorkingOnBehalfTicket, (const void *)(a2 + 200), 8uLL) )
        {
          goto LABEL_28;
        }
        if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, (PVOID)(a2 + 200), 8u) >= 0 )
        {
          *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = *v23;
LABEL_28:
          v14->WorkOnBehalf = *v23;
        }
      }
      v24 = (_BYTE *)(&SharedUserData + 902);
      v25 = NtCurrentPeb()->SharedData;
      if ( v25 && *v25 )
      {
        v26 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v26 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v26 )
      {
        v59 = *(_QWORD *)(a2 + 216);
        v61 = *(_QWORD *)(a2 + 152);
        v62 = *(_QWORD *)(a2 + 160);
        v63 = *(_QWORD *)(a2 + 176);
        Fields[0] = 0;
        Fields[1] = 471990272;
        v57 = 0LL;
        v58 = 0LL;
        v60 = a2;
        v27 = NtCurrentPeb()->SharedData;
        if ( v27 && *v27 )
        {
          v28 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
        }
        else
        {
          v28 = (_BYTE *)(&SharedUserData + 902);
        }
        NtTraceEvent((HANDLE)*v28, 0x402u, 0x28u, Fields);
      }
      ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
      if ( ThreadPoolData )
      {
        v30 = *(_QWORD *)(a2 + 160);
        v31 = *(_QWORD *)(a2 + 152);
        v32 = ((unsigned __int8)ThreadPoolData[3] - 1) & 1;
        v33 = *(_QWORD *)(a2 + 176);
        ++*((_QWORD *)ThreadPoolData + 2);
        v34 = (unsigned int)v32;
        ThreadPoolData[3] = v32;
        v32 *= 32LL;
        v35 = (_QWORD *)((char *)ThreadPoolData + v32 + 32);
        *(_QWORD *)((char *)ThreadPoolData + v32 + 40) = v30;
        *v35 = v31;
        *(_QWORD *)((char *)ThreadPoolData + v32 + 48) = v33;
        v36 = (__int64)&ThreadPoolData[8 * v34 + 14];
        *(_QWORD *)v36 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
      }
      else
      {
        v35 = 0LL;
        v36 = 24LL;
      }
      v14->Callback = *(void **)(a2 + 152);
      v14->Context = *(void **)(a2 + 160);
      if ( (*(_BYTE *)(a2 + 288) & 1) != 0 )
      {
        v37 = v54;
        v14->AlpcWorkItem = (_TP_ALPC *)a2;
        (*(void (__fastcall **)(PTP_CALLBACK_INSTANCE, _QWORD, __int64, __int64))(a2 + 152))(
          v14,
          *(_QWORD *)(a2 + 160),
          a2,
          v37);
      }
      else
      {
        (*(void (__fastcall **)(PTP_CALLBACK_INSTANCE, _QWORD, __int64))(a2 + 152))(v14, *(_QWORD *)(a2 + 160), a2);
      }
      v38 = NtCurrentPeb()->SharedData;
      if ( v38 && *v38 )
      {
        v39 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v39 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v39 )
      {
        v67 = *(_QWORD *)(a2 + 216);
        v69 = *(_QWORD *)(a2 + 152);
        v70 = *(_QWORD *)(a2 + 160);
        v71 = *(_QWORD *)(a2 + 176);
        v64[0] = 0;
        v64[1] = 472055808;
        v65 = 0LL;
        v66 = 0LL;
        v68 = a2;
        v40 = NtCurrentPeb()->SharedData;
        if ( v40 && *v40 )
        {
          v24 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
        }
        NtTraceEvent((HANDLE)*v24, 0x403u, 0x28u, v64);
      }
      if ( v35 )
      {
        if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= *(_QWORD *)v36 )
        {
          *(_QWORD *)v36 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                         - SharedUserData.InterruptTimeBias
                         - *(_QWORD *)v36;
        }
      }
    }
  }
}
