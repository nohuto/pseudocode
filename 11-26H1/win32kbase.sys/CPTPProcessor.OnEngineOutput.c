/*
 * XREFs of ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?CancelInertiaTimer@CPTPProcessor@@AEAAXXZ
 *     ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?GestureOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUPTPEngineOutput@@_N@Z
 *     ?HandlePTPTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?MouseOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_KPEBUPTPEngineOutput@@@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 *     ?SendShellAction@CPTPProcessor@@AEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SuppressFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 *     ?TryRestoreFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 *     ApiSetEditionInternalSetCursorPos
 *     EvaluateEventForCompositionFrameRateBoost
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     InitiatePTPMouseProcessing
 *     IsMouseInterceptEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnEngineOutput(CPTPProcessor *this, const struct PTPEngineOutput *a2)
{
  CPTPProcessor *v2; // r14
  const struct PTPEngineOutput *v3; // rdi
  unsigned __int64 v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  void *v13; // r9
  int v14; // r8d
  char v15; // dl
  __int64 v16; // r8
  char v17; // si
  unsigned int v18; // edx
  _DWORD *v19; // rcx
  CPTPProcessor *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct CPointerInputFrame *GestureCache; // r15
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // xmm0_8
  _QWORD *v34; // rcx
  int v35; // ecx
  unsigned int v36; // r15d
  int v37; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v39; // r9
  int v40; // ecx
  ULONG_PTR v41; // rax
  __int64 v42; // r9
  __int128 v43; // xmm0
  char v44; // al
  int v45; // eax
  int v46; // ecx
  unsigned __int64 v47; // [rsp+20h] [rbp-99h]
  int v48; // [rsp+30h] [rbp-89h]
  __int128 v49; // [rsp+58h] [rbp-61h] BYREF
  int v50; // [rsp+68h] [rbp-51h]
  _BYTE v51[24]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v52[72]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v53; // [rsp+D0h] [rbp+17h]

  v2 = (CPTPProcessor *)((char *)this - 168);
  v3 = a2;
  LOBYTE(a2) = 19;
  v5 = 0LL;
  v8 = HMValidateHandleNoSecure(*((_QWORD *)this + 45), (__int64)a2);
  if ( !v8 )
  {
    return;
  }
  v9 = *(unsigned int *)v3;
  v10 = 2LL;
  if ( !(_DWORD)v9 )
  {
    v45 = *((_DWORD *)this + 55);
    if ( (v45 & 1) != 0 || (v45 & 2) == 0 )
    {
      v46 = *((_DWORD *)v3 + 1);
      if ( v46 )
      {
        v6 = (unsigned int)(v46 - 1);
        if ( (_DWORD)v6 )
        {
          if ( (_DWORD)v6 == 2 )
          {
            CPTPProcessor::EndInertia(v2, v9);
          }
        }
        else
        {
          CPTPProcessor::CancelInertiaTimer(v2, v9);
        }
      }
      else
      {
        CPTPProcessor::CacheInertia(v2, v9);
      }
    }
    else
    {
      CPTPProcessor::SendPTPInertiaEndToContainer(v2, v3);
    }
    goto LABEL_17;
  }
  v11 = (unsigned int)(v9 - 1);
  if ( !(_DWORD)v11 )
  {
    if ( *((_BYTE *)this + 2401) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 552);
    }
    v30 = *((_QWORD *)this + 46);
    if ( v30 )
    {
      v5 = *(_QWORD *)(v30 + 216);
    }
    InputTraceLogging::PTP::MouseOutput((const struct CPointerInputFrame *)v30, v11, v3);
    v31 = *(_QWORD *)(v8 + 480);
    v32 = (_QWORD *)*((_QWORD *)this + 46);
    v33 = *(_QWORD *)(v31 + 960);
    DWORD2(v49) = *(_DWORD *)(v31 + 968);
    HIDWORD(v49) = *((_DWORD *)this + 95);
    *(_QWORD *)&v49 = v33;
    if ( !v32 || *((_DWORD *)this + 94) )
    {
      *(_OWORD *)((char *)this + 2456) = 0LL;
      v53 = 0LL;
      *(_OWORD *)((char *)this + 2472) = 0LL;
      *(_OWORD *)((char *)this + 2488) = 0LL;
      *((_QWORD *)this + 313) = v53;
    }
    else
    {
      *((_QWORD *)this + 309) = v32[10];
      *((_QWORD *)this + 307) = v32[9];
      v34 = *(_QWORD **)(v32[32] + 16LL);
      if ( v34 )
      {
        *((_QWORD *)this + 312) = v34[287];
        *((_QWORD *)this + 313) = v34[289];
        *((_QWORD *)this + 308) = v34[286];
      }
    }
    v35 = *((_DWORD *)v3 + 1);
    if ( v35 == 5 )
    {
      ApiSetEditionInternalSetCursorPos(*((unsigned int *)v3 + 2), *((_DWORD *)v3 + 3));
    }
    else
    {
      v36 = 1 << v35;
      if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline() )
      {
        v37 = *((_DWORD *)this + 602);
        if ( (v36 & 0xA) != 0 )
        {
          *((_DWORD *)this + 602) = v36 | v37;
        }
        else if ( (v36 & 0x14) != 0 )
        {
          *((_DWORD *)this + 602) = v37 & ~(v36 >> 1);
          if ( (v37 & ~(v36 >> 1)) == 0 )
          {
            CPTPProcessor::TryRestoreFeedback((__int64)v2, v8, 1LL);
          }
        }
        else if ( v37 && !*((_DWORD *)this + 601) )
        {
          CPTPProcessor::SuppressFeedback((__int64)v2, v8, 1);
        }
      }
      IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
      v40 = *((_DWORD *)this + 94);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v40 )
        {
          v41 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                  (unsigned int *)(v8 + 392),
                  (ULONG_PTR)v51);
        }
        else
        {
          v41 = UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)v52);
        }
        v43 = *(_OWORD *)v41;
        v50 = *(_DWORD *)(v41 + 16);
        v48 = *((_DWORD *)this + 94);
        v49 = v43;
        v44 = CPTPProcessor::QueuePTPMouseEvent(
                (LARGE_INTEGER *)v2,
                *(struct tagPOINT *)((char *)v3 + 8),
                v36,
                v42,
                v47,
                v5,
                v48,
                0LL,
                (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)&v49);
      }
      else
      {
        v44 = CPTPProcessor::QueuePTPMouseEvent(
                (LARGE_INTEGER *)v2,
                *(struct tagPOINT *)((char *)v3 + 8),
                v36,
                v39,
                v47,
                v5,
                v40,
                (const struct tagUIPI_INFO_INT *)&v49,
                0LL);
      }
      if ( v44 )
      {
        if ( *((_QWORD *)this + 46) )
        {
          *((_BYTE *)this + 2400) = 1;
        }
        else
        {
          InitiatePTPMouseProcessing(v6, v9, v10);
        }
      }
    }
    goto LABEL_17;
  }
  v9 = (unsigned int)(v11 - 1);
  if ( !(_DWORD)v9 )
  {
    v6 = (unsigned int)(*((_DWORD *)v3 + 1) - 2);
    if ( *((_DWORD *)v3 + 1) == 2 )
    {
      if ( *((_BYTE *)this + 2401) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 673);
      }
      *((_BYTE *)this + 2401) = 0;
      if ( !IsMouseInterceptEnabled(v6, v9, v10) )
      {
        GestureCache = CPTPProcessor::CreateGestureCache(
                         v2,
                         v9,
                         (const struct PTPEngineOutput *)((char *)v3 + 20),
                         *((_DWORD *)v3 + 2) != 0);
        if ( GestureCache )
        {
          if ( (*((_DWORD *)this + 89) & 1) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 687);
          }
          *((_DWORD *)this + 89) = 0;
          CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v9, v10);
          *((_BYTE *)this + 2401) = 1;
          *((_BYTE *)this + 2402) = *((_DWORD *)v3 + 2) != 0;
          if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline() )
          {
            CPTPProcessor::SuppressFeedback((__int64)v2, v8, 2);
          }
          LOBYTE(v25) = 1;
          InputTraceLogging::PTP::GestureOutput(GestureCache, v3, v25, v26);
          UserSessionState = W32GetUserSessionState(v28, v27);
          CTouchProcessor::ProcessTouchpadInput(
            *(PERESOURCE **)(UserSessionState + 3248),
            GestureCache,
            *((_DWORD *)this + 94),
            *((_DWORD *)this + 95));
        }
      }
    }
    else if ( *((_DWORD *)v3 + 1) == 3 && *((_BYTE *)this + 2401) )
    {
      if ( *((_BYTE *)this + 2402) != (*((_DWORD *)v3 + 2) != 0) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 710);
      }
      InputTraceLogging::PTP::GestureOutput(*((const struct CPointerInputFrame **)this + 46), v3, 0LL, v7);
      v16 = *((unsigned int *)v3 + 4);
      v17 = 1;
      v18 = 0;
      if ( (_DWORD)v16 )
      {
        v19 = (_DWORD *)((char *)v3 + 32);
        while ( (*v19 & 4) == 0 )
        {
          ++v18;
          v19 += 36;
          if ( v18 >= (unsigned int)v16 )
          {
            goto LABEL_33;
          }
        }
        v17 = 0;
      }
LABEL_33:
      v20 = (CPTPProcessor *)*((_QWORD *)this + 46);
      *((_DWORD *)v20 + 57) = (*((_DWORD *)v3 + 2) << 8) ^ (*((_DWORD *)v20 + 57) ^ (*((_DWORD *)v3 + 2) << 8)) & 0xFFFFFEFF;
      CPTPProcessor::CopyPointersIntoFrame(
        v20,
        *((struct CPointerInputFrame **)this + 46),
        v16,
        (const struct PTPEngineOutput *)((char *)v3 + 20),
        0);
      v23 = W32GetUserSessionState(v22, v21);
      CTouchProcessor::ProcessTouchpadInput(
        *(PERESOURCE **)(v23 + 3248),
        *((struct CPointerInputFrame **)this + 46),
        *((_DWORD *)this + 94),
        *((_DWORD *)this + 95));
      *((_QWORD *)this + 46) = 0LL;
      if ( v17 )
      {
        *((_BYTE *)this + 2401) = 0;
        *((_DWORD *)this + 89) = 0;
        CInputDest::~CInputDest((CPTPProcessor *)((char *)this + 232), v9, v10);
        if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline() )
        {
          CPTPProcessor::TryRestoreFeedback((__int64)v2, v8, 2LL);
        }
      }
    }
    goto LABEL_17;
  }
  v9 = (unsigned int)(v9 - 1);
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 == 1 && !IsMouseInterceptEnabled(v6, v9, 2LL) )
    {
      if ( *((_BYTE *)this + 2401) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 763);
      }
      CPTPProcessor::SendShellAction((__int64)v2, *((_DWORD *)v3 + 1));
    }
    goto LABEL_17;
  }
  if ( *((_BYTE *)this + 2401) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131074, 747);
  }
  v6 = *((unsigned int *)v3 + 1);
  if ( !(_DWORD)v6 )
  {
    v12 = W32GetUserSessionState(v6, v9);
    v13 = (void *)*((_QWORD *)this + 45);
    v15 = 0;
    v14 = *((_DWORD *)v3 + 2);
    goto LABEL_16;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v12 = W32GetUserSessionState(v6, v9);
    v13 = 0LL;
    v14 = 0;
    v15 = 1;
LABEL_16:
    CHidInput::HandlePTPTimer(*(CHidInput **)(v12 + 17880), v15, v14, v13);
  }
LABEL_17:
  if ( *(_DWORD *)v3 == 2 || *(_DWORD *)v3 == 4 )
  {
    EvaluateEventForCompositionFrameRateBoost(v6, v9, v10);
  }
}
