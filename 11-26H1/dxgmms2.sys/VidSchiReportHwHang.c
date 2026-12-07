/*
 * XREFs of VidSchiReportHwHang
 * Callers:
 *     VidSchiCheckHwProgress
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     ?DdiResetEngine@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_RESETENGINE@@@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     __security_check_cookie
 *     VidSchiBlockDriverCallback
 *     VidSchiCheckFlipQueueTimeout
 *     VidSchiCheckGPUTimeout
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiDecrementContextReference
 *     VidSchiIncrementContextReference
 *     VidSchiMarkTdrFaultingDevice
 *     VidSchiUnwaitAllContexts
 */

__int64 __fastcall VidSchiReportHwHang(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // r15d
  __int64 v9; // r8
  __int64 result; // rax
  __int64 *v11; // rsi
  __int64 v12; // rsi
  signed __int64 v13; // rbx
  signed __int64 v14; // rdi
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rcx
  ULONG TimeIncrement; // eax
  ULONG v22; // r15d
  ULONG64 v23; // rsi
  __int64 QuadPart; // r12
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rax
  struct _VIDSCH_CONTEXT *v29; // rdi
  _BYTE *v30; // rcx
  __int64 v31; // r14
  __int64 v32; // rdx
  _BYTE *v33; // r8
  _BYTE *v34; // rax
  int v35; // eax
  __int64 v36; // rax
  _BYTE *v37; // r8
  __int64 v38; // rcx
  _BYTE *v39; // rdx
  _BYTE *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  _BYTE *v48; // rdx
  _BYTE *v49; // rcx
  _BYTE *v50; // rax
  __int64 v51; // rax
  char IsRecoveryRequired; // al
  __int64 v53; // rdx
  unsigned int i; // ebx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rax
  bool v59; // cf
  __int64 v60; // rax
  unsigned int v61; // ebx
  __int64 v62; // r8
  signed __int32 v63[8]; // [rsp+0h] [rbp-A9h] BYREF
  unsigned int v64; // [rsp+30h] [rbp-79h] BYREF
  int v65; // [rsp+34h] [rbp-75h]
  unsigned int v66; // [rsp+38h] [rbp-71h]
  int v67; // [rsp+3Ch] [rbp-6Dh] BYREF
  unsigned int v68; // [rsp+40h] [rbp-69h] BYREF
  signed __int64 v69; // [rsp+48h] [rbp-61h]
  struct _VIDSCH_CONTEXT *v70; // [rsp+50h] [rbp-59h]
  int v71; // [rsp+58h] [rbp-51h]
  __int64 v72; // [rsp+60h] [rbp-49h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-41h] BYREF
  __int64 v74; // [rsp+70h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-31h] BYREF
  _DXGKARG_RESETENGINE v76; // [rsp+90h] [rbp-19h] BYREF
  PVOID BackTrace[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v78; // [rsp+B0h] [rbp+7h]
  __int64 v79; // [rsp+C0h] [rbp+17h]

  v71 = a3;
  v70 = 0LL;
  v74 = 0LL;
  v66 = -1;
  v64 = -1;
  v69 = 0LL;
  v72 = 0LL;
  v67 = 0;
  *(_QWORD *)&v76.NodeOrdinal = 0LL;
  v68 = 0;
  v65 = 0;
  v79 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)BackTrace = 0LL;
  v78 = 0LL;
  RtlCaptureStackBackTrace(1u, 5u, BackTrace, 0LL);
  WdLogSingleEntry5(3LL, (__int64)BackTrace[0], (__int64)BackTrace[1], v78, *((__int64 *)&v78 + 1), v79);
  v9 = *(_QWORD *)(a1 + 3264);
  WdLogGlobalForLineNumber = 887;
  if ( v9 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(a1 + 16), v9);
    result = 1LL;
    WdLogGlobalForLineNumber = 895;
    return result;
  }
  if ( a3 == 1 || (unsigned int)(a3 - 9) <= 2 )
  {
    if ( !a4 )
    {
      a4 = **(_QWORD **)(a1 + 696);
    }
    *(_QWORD *)(a1 + 3272) = a4;
    v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 96), 0LL, 0LL);
  }
  else
  {
    if ( a3 == 2 )
    {
      KeFlushQueuedDpcs();
      if ( *(_DWORD *)(a1 + 792) )
      {
        v11 = (__int64 *)(a1 + 3272);
        if ( a4 )
        {
          *v11 = a4;
        }
        else if ( !(unsigned int)VidSchiCheckGPUTimeout(a1, 0LL, (_QWORD *)(a1 + 3272)) )
        {
          return 0LL;
        }
        v12 = *v11;
        if ( *(_DWORD *)(v12 + 3024) )
        {
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 96), 0LL, 0LL);
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 120), 0LL, 0LL);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 2016), &LockHandle);
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 96), 0LL, 0LL);
          v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 120), 0LL, 0LL);
          if ( v13 == v15 && v14 == v16 )
          {
            v72 = *(_QWORD *)(v12 + 40);
            v17 = *(unsigned int *)(v12 + 1584);
            v69 = v15;
            v18 = *(_QWORD *)(v12 + 8 * v17 + 1592);
            v70 = (struct _VIDSCH_CONTEXT *)v18;
            if ( v18 )
            {
              VidSchiIncrementContextReference(v18);
              v74 = *(_QWORD *)(v18 + 104);
            }
            ++*(_DWORD *)(v12 + 508);
          }
          else
          {
            v8 = 1;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v65 = 0;
          if ( !v8 )
          {
            goto LABEL_29;
          }
        }
      }
      return 0LL;
    }
    if ( a3 != 3 )
    {
      goto LABEL_29;
    }
    KeFlushQueuedDpcs();
    if ( !(unsigned int)VidSchiCheckFlipQueueTimeout(
                          (KSPIN_LOCK *)a1,
                          &v67,
                          &v68,
                          (unsigned __int64 *)&v76.NodeOrdinal,
                          0LL,
                          &v64) )
    {
      return 0LL;
    }
    v19 = v64;
    v66 = v64;
    if ( v64 < 0x10 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 2016), &LockHandle);
      v20 = *(_QWORD *)(a1 + 8 * v19 + 3448);
      if ( v20 )
      {
        v65 = *(_DWORD *)(v20 + 78944);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
LABEL_29:
  ++*(_DWORD *)(a1 + 3280);
  TimeIncrement = KeQueryTimeIncrement();
  PerformanceFrequency.QuadPart = 0LL;
  v22 = TimeIncrement;
  v23 = SharedUserData.TickCountQuad - a2;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  RecoveryContext = TdrCreateRecoveryContext();
  *(_QWORD *)(a1 + 3264) = RecoveryContext;
  WdLogSingleEntry5(
    3LL,
    *(_QWORD *)(a1 + 16),
    SharedUserData.TickCountQuad,
    v22,
    (__int64)KeGetCurrentThread(),
    (__int64)RecoveryContext);
  WdLogGlobalForLineNumber = 1121;
  WdLogSingleEntry4(
    3LL,
    *(_QWORD *)(a1 + 16),
    QuadPart,
    PerformanceFrequency.QuadPart,
    *(__int64 *)&SharedUserData.SystemTime.LowPart);
  v26 = *(_QWORD *)(a1 + 3264);
  WdLogGlobalForLineNumber = 1123;
  if ( !v26 )
  {
    goto LABEL_97;
  }
  *(_QWORD *)(v26 + 8) = a1 + 3260;
  v27 = v71;
  *(_DWORD *)(v26 + 16) = v71;
  if ( v27 == 3 )
  {
    *(_BYTE *)(v26 + 2921) = 1;
  }
  if ( !*(_QWORD *)(v26 + 32) )
  {
    v28 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v26 + 32) = v28;
    _InterlockedIncrement64((volatile signed __int64 *)(v28 + 24));
    *(_QWORD *)(v26 + 40) = -1LL;
  }
  v29 = v70;
  ++*(_DWORD *)(*(_QWORD *)(v26 + 32) + 3328LL);
  if ( !*(_QWORD *)(v26 + 48) && v29 )
  {
    VidSchiIncrementContextReference((__int64)v29);
    *(_QWORD *)(v26 + 48) = v29;
  }
  v30 = (_BYTE *)(a1 + 3285);
  v31 = 15LL;
  if ( *(_BYTE *)(a1 + 3285) )
  {
    if ( a1 == -3285 )
    {
      goto LABEL_46;
    }
    v32 = 15LL;
    v33 = (_BYTE *)(v26 + 2821);
    do
    {
      if ( v32 == -2147483631 )
      {
        break;
      }
      if ( !*v30 )
      {
        break;
      }
      *v33++ = *v30++;
      --v32;
    }
    while ( v32 );
    v34 = v33 - 1;
    if ( v32 )
    {
      v34 = v33;
    }
    *v34 = 0;
    if ( !v32 )
    {
LABEL_46:
      *(_BYTE *)(v26 + 2821) = 0;
    }
    v35 = *(_DWORD *)(a1 + 3300);
  }
  else
  {
    if ( !v74 )
    {
      goto LABEL_62;
    }
    v36 = *(_QWORD *)(v74 + 48);
    if ( !v36 || !*(_QWORD *)(v36 + 8) )
    {
      goto LABEL_62;
    }
    *(_QWORD *)(v26 + 2808) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 13) + 48LL) + 8LL) + 56LL);
    v37 = *(_BYTE **)(*(_QWORD *)(*((_QWORD *)v29 + 13) + 48LL) + 2648LL);
    if ( !v37 )
    {
      goto LABEL_59;
    }
    v38 = 15LL;
    v39 = (_BYTE *)(v26 + 2821);
    do
    {
      if ( v38 == -2147483631 )
      {
        break;
      }
      if ( !*v37 )
      {
        break;
      }
      *v39++ = *v37++;
      --v38;
    }
    while ( v38 );
    v40 = v39 - 1;
    if ( v38 )
    {
      v40 = v39;
    }
    *v40 = 0;
    if ( !v38 )
    {
LABEL_59:
      *(_BYTE *)(v26 + 2821) = 0;
    }
    v35 = *((_DWORD *)v29 + 36);
  }
  *(_DWORD *)(v26 + 2836) = v35;
LABEL_62:
  v41 = *(_QWORD *)(v26 + 32);
  *(_DWORD *)(v26 + 144) = 69640;
  *(_DWORD *)(v26 + 148) = DpiGetDriverVersion(*(_QWORD *)(v41 + 216));
  *(_QWORD *)(v26 + 24) = v23;
  v42 = *(_QWORD *)(a1 + 3272);
  if ( v42 )
  {
    v43 = *(unsigned __int16 *)(v42 + 4);
  }
  else
  {
    v43 = 0;
  }
  v44 = v66;
  *(_DWORD *)(v26 + 56) = v43;
  *(_QWORD *)(v26 + 64) = v69;
  *(_QWORD *)(v26 + 72) = v72;
  *(_DWORD *)(v26 + 88) = v67;
  *(_QWORD *)(v26 + 96) = *(_QWORD *)&v76.NodeOrdinal;
  *(_DWORD *)(v26 + 92) = v68;
  *(_DWORD *)(v26 + 80) = v44;
  if ( (_DWORD)v44 != -1 )
  {
    v45 = *(_QWORD *)(a1 + 8 * v44 + 3448);
    if ( v45 )
    {
      v46 = *(_QWORD *)(v45 + 16);
      if ( v46 )
      {
        v47 = *(_QWORD *)(v46 + 48);
        if ( v47 )
        {
          *(_QWORD *)(v26 + 2808) = *(_QWORD *)(v47 + 2656);
          v48 = *(_BYTE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v44 + 3448) + 16LL) + 48LL) + 2648LL);
          if ( !v48 )
          {
            goto LABEL_77;
          }
          v49 = (_BYTE *)(v26 + 2821);
          do
          {
            if ( v31 == -2147483631 )
            {
              break;
            }
            if ( !*v48 )
            {
              break;
            }
            *v49++ = *v48++;
            --v31;
          }
          while ( v31 );
          v50 = v49 - 1;
          if ( v31 )
          {
            v50 = v49;
          }
          *v50 = 0;
          if ( !v31 )
          {
LABEL_77:
            *(_BYTE *)(v26 + 2821) = 0;
          }
        }
      }
    }
  }
  v51 = v65;
  *(_DWORD *)(v26 + 84) = v65;
  if ( (_DWORD)v51 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(a1 + 16), v51);
    WdLogGlobalForLineNumber = 1232;
  }
  *(_QWORD *)(v26 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v26 + 32));
  IsRecoveryRequired = TdrIsRecoveryRequired(v26);
  v53 = *(_QWORD *)(a1 + 16);
  if ( IsRecoveryRequired )
  {
    WdLogSingleEntry2(3LL, v53, *(_QWORD *)(a1 + 3264));
    WdLogGlobalForLineNumber = 1252;
    *(_DWORD *)(a1 + 3260) = 1;
    VidSchiBlockDriverCallback(a1);
    *(_DWORD *)(a1 + 44) = 23;
    RtlClearAllBitsEx((PRTL_BITMAP_EX)(a1 + 648));
    *(_BYTE *)(a1 + 3284) &= ~8u;
    if ( v29 )
    {
      VidSchiMarkTdrFaultingDevice(*((_QWORD *)v29 + 13));
    }
    if ( (unsigned int)DpiGetDriverVersion(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 216LL)) >= 0x6002 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 84); ++i )
      {
        if ( !*(_BYTE *)(a1 + 63) )
        {
          v55 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL * i) + 96LL);
          if ( *(_DWORD *)(v55 + 3024) )
          {
            v56 = *(unsigned __int16 *)(v55 + 4);
            v57 = *(_QWORD *)(a1 + 696);
            *(_QWORD *)&v76.NodeOrdinal = 0LL;
            v76.LastAbortedFenceId = 0;
            v58 = v57 + 8 * v56;
            v59 = (unsigned int)v56 < *(_DWORD *)(a1 + 768);
            if ( (unsigned int)v56 >= *(_DWORD *)(a1 + 768) )
            {
              v58 = v57;
            }
            v76.EngineOrdinal = *(unsigned __int16 *)(*(_QWORD *)v58 + 6LL);
            if ( v59 )
            {
              v57 += 8 * v56;
            }
            v76.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v57 + 8LL);
            if ( (int)ADAPTER_RENDER::DdiResetEngine(*(ADAPTER_RENDER **)(a1 + 8), &v76) < 0 )
            {
              *(_BYTE *)(a1 + 3284) |= 4u;
              break;
            }
          }
        }
      }
    }
    v60 = *(_QWORD *)(a1 + 16);
    *(_BYTE *)(v60 + 3166) = 0;
    _InterlockedOr(v63, 0);
    *(_BYTE *)(v60 + 3165) = 1;
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 768LL) + 7040LL) = 1;
    VidSchiCompleteAllPendingCommand(a1);
    VidSchiUnwaitAllContexts(a1);
    VidSchiClearFlipDevice((struct _VIDSCH_GLOBAL *)a1, 0LL, 9, 0xFFFFFFFD, 0);
    v61 = 1;
    goto LABEL_98;
  }
  WdLogSingleEntry1(3LL, v53);
  LOBYTE(v62) = 1;
  WdLogGlobalForLineNumber = 1346;
  TdrCompleteRecoveryContext(v26, 0LL, v62);
  *(_QWORD *)(a1 + 3264) = 0LL;
LABEL_97:
  v61 = 0;
LABEL_98:
  if ( v70 )
  {
    VidSchiDecrementContextReference(v70, 0);
  }
  return v61;
}
