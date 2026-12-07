/*
 * XREFs of ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?MarkMoveOnQueue@Mouse@InputTraceLogging@@SAXPEBUtagQ@@_K@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?SetMouseDeviceHandle_OLD@QHelper@@YAXAEBVCInputDest@@PEBU_InputDeviceHandle@@@Z
 *     ?SetMouseMovePoint_OLD@QHelper@@YAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@@Z
 *     ?SetMouseMoveTimes_OLD@QHelper@@YAXAEBVCInputDest@@_K1@Z
 *     ?SetPendingMouseMoveData@QHelper@@YAXAEBVCInputDest@@AEAU_PendingMouseMove@@@Z
 *     ?SetPtiMouse@QHelper@@YAXAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     ApiSetEditionMouseMoveShellResilience
 *     ApiSetEditionUpdateRawMouseMode
 *     ApiSetEditionWakeThreadForInput
 *     EtwTraceWakePump
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2QuadWord
 *     INPUTDEST_FROM_PWND
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DetectAndApplyMouseMovePostStrategy(
        CMouseProcessor *this,
        const struct CInputDest *a2,
        const struct tagLOGICALPOINT *a3,
        const struct CMouseProcessor::CMoveEvent *a4,
        struct _mouseCursorEvent *a5)
{
  char v6; // si
  __int64 v10; // r15
  __int64 Queue; // r13
  __int64 v12; // r8
  CMouseProcessor *v13; // rcx
  CMouseProcessor *v14; // rcx
  const struct UIPrivilegeIsolation::SourceSecurityIdentity *v15; // r9
  struct tagWND *UserWindow; // rax
  const struct CInputDest *v17; // rdx
  const struct tagLOGICALPOINT *v18; // r8
  __int64 v19; // r9
  const struct _InputDeviceHandle *v20; // r8
  int *v21; // rax
  __int64 v22; // rax
  __int64 *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 PtiFromInputDest; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // xmm0_8
  __int128 v30; // xmm2
  __int64 v31; // xmm1_8
  struct _PendingMouseMove *v32; // r8
  int *v33; // rax
  __int64 v34; // rax
  __int128 v35; // xmm0
  __int64 v36; // rax
  __int64 v37; // rcx
  __int128 *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int64 *v45; // [rsp+38h] [rbp-C8h]
  _BYTE *v46; // [rsp+40h] [rbp-C0h]
  char v47; // [rsp+48h] [rbp-B8h]
  struct _mouseCursorEvent *v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  __int128 v51; // [rsp+80h] [rbp-80h] BYREF
  __int128 v52; // [rsp+90h] [rbp-70h]
  __m256i v53; // [rsp+A0h] [rbp-60h]
  __m256i v54; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v55; // [rsp+E0h] [rbp-20h]
  _BYTE v56[24]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v57[28]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v58[24]; // [rsp+178h] [rbp+78h] BYREF

  v6 = 0;
  if ( !*(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6361);
  }
  v10 = *((_QWORD *)a4 + 1);
  if ( *(_DWORD *)(v10 + 192) == 1 )
  {
    v6 = 4;
  }
  if ( (*(_DWORD *)(v10 + 128) & 4) != 0 )
  {
    v6 |= 1u;
  }
  Queue = CInputDest::GetQueue((__int64)a2, 2);
  if ( !Queue )
  {
    if ( !*(_QWORD *)(v10 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6384);
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v58);
      CMouseProcessor::PostMouseMoveToInputDest(
        (__int64)this,
        a2,
        v10,
        (unsigned __int16 *)a3,
        *(_QWORD *)(*((_QWORD *)a4 + 1) + 88LL),
        *(_QWORD *)(*((_QWORD *)a4 + 1) + 96LL),
        *(unsigned int *)(*((_QWORD *)a4 + 1) + 40LL),
        (__int64 *)(*((_QWORD *)a4 + 1) + 120LL),
        (__int64)v58,
        v6,
        (__int64)a5,
        *(_QWORD *)(*((_QWORD *)a4 + 1) + 112LL));
      return;
    }
    v12 = *((_QWORD *)a4 + 1);
    v49 = *(_QWORD *)(v12 + 112);
    v48 = a5;
    v47 = v6;
    v46 = 0LL;
    v45 = (__int64 *)(v12 + 120);
    v13 = this;
    goto LABEL_44;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v58);
    v15 = (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v58;
  }
  else
  {
    v15 = 0LL;
  }
  CMouseProcessor::CoalesceInputSourceMouseMoves(
    v14,
    (struct tagQ *)Queue,
    (struct tagINPUT_MESSAGE_SOURCE *)(v10 + 120),
    v15);
  UserWindow = CInputDest::GetUserWindow(a2);
  ApiSetEditionMouseMoveShellResilience((__int64)UserWindow);
  QHelper::SetPtiMouse(a2, v17);
  ApiSetEditionUpdateRawMouseMode(Queue);
  if ( !(unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    QHelper::SetMouseMovePoint_OLD(a2, a3, v18);
    QHelper::SetMouseMoveTimes_OLD(
      a2,
      *(const struct CInputDest **)(*((_QWORD *)a4 + 1) + 88LL),
      *(_QWORD *)(*((_QWORD *)a4 + 1) + 96LL));
    QHelper::SetMouseDeviceHandle_OLD(a2, (const struct CInputDest *)v10, v20);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v21 = (int *)CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v58);
      v22 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v56, v21);
      *(_OWORD *)(Queue + 336) = *(_OWORD *)v22;
      *(_DWORD *)(Queue + 352) = *(_DWORD *)(v22 + 16);
    }
  }
  InputTraceLogging::Mouse::MarkMoveOnQueue(
    (const struct tagQ *)Queue,
    *(_QWORD *)(*((_QWORD *)a4 + 1) + 96LL),
    (__int64)v18,
    v19);
  v23 = (__int64 *)CInputDest::GetUserWindow(a2);
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest(v24, 0LL, v25);
  EtwTraceWakePump(PtiFromInputDest, v23, 0);
  if ( CInputDest::IsCompositionInput(a2) )
  {
    v6 |= 2u;
LABEL_21:
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v58);
      v12 = *((_QWORD *)a4 + 1);
      v49 = *(_QWORD *)(v12 + 112);
      v48 = a5;
      v47 = v6;
LABEL_23:
      v46 = v58;
LABEL_43:
      v45 = (__int64 *)(v12 + 120);
      v13 = this;
LABEL_44:
      CMouseProcessor::PostMouseMoveToInputDest(
        (__int64)v13,
        a2,
        v10,
        (unsigned __int16 *)a3,
        *(_QWORD *)(v12 + 88),
        *(_QWORD *)(v12 + 96),
        *(unsigned int *)(v12 + 40),
        v45,
        (__int64)v46,
        v47,
        (__int64)v48,
        v49);
      return;
    }
    v12 = *((_QWORD *)a4 + 1);
    v49 = *(_QWORD *)(v12 + 112);
    v48 = a5;
    v47 = v6;
    goto LABEL_42;
  }
  if ( (v6 & 1) != 0 )
  {
    goto LABEL_21;
  }
  if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = *((_QWORD *)a4 + 1);
    *((_QWORD *)&v51 + 1) = 0LL;
    memset(&v54.m256i_u64[1], 0, 24);
    *(_QWORD *)&v55 = 0LL;
    DWORD2(v51) = *((_DWORD *)a3 + 2);
    v52 = *(_OWORD *)(v27 + 88);
    v28 = *(unsigned int *)(v27 + 40);
    v54.m256i_i64[1] = 0xFFFFFFFFLL;
    v29 = *(_QWORD *)a3;
    v53.m256i_i64[0] = v28;
    *(_QWORD *)&v51 = v29;
    if ( v10 )
    {
      v30 = *(_OWORD *)v10;
      v31 = *(_QWORD *)(v10 + 16);
    }
    else
    {
      memset(v56, 0, sizeof(v56));
      v30 = *(_OWORD *)v56;
      v31 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v56[8], *(__m128d *)&v56[8]);
    }
    v54.m256i_i64[0] = *(_QWORD *)(v27 + 120);
    *(_OWORD *)&v53.m256i_u64[1] = v30;
    v53.m256i_i64[3] = v31;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v33 = (int *)CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v56);
      v34 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v58, v33);
      v35 = *(_OWORD *)v34;
      v54.m256i_i32[6] = *(_DWORD *)(v34 + 16);
      *(_OWORD *)&v54.m256i_u64[1] = v35;
    }
    *(_QWORD *)&v55 = *(_QWORD *)(*((_QWORD *)a4 + 1) + 112LL);
    QHelper::SetPendingMouseMoveData(a2, (const struct CInputDest *)&v51, v32);
  }
  v36 = CInputDest::GetQueue((__int64)a2, 2);
  if ( v36 )
  {
    *(_DWORD *)(v36 + 556) |= 0x20u;
  }
  ApiSetEditionWakeThreadForInput((__int64)a2);
  v37 = *(_QWORD *)(Queue + 160);
  if ( v37 && ((unsigned __int64)GetAppCompatFlags2QuadWord(*(_QWORD *)(v37 + 16)) & 0x2000000000000LL) != 0 )
  {
    v38 = (__int128 *)INPUTDEST_FROM_PWND(v57, *(_QWORD *)(Queue + 160));
    v39 = v38[1];
    v51 = *v38;
    v40 = v38[2];
    v52 = v39;
    v41 = v38[3];
    *(_OWORD *)v53.m256i_i8 = v40;
    v42 = v38[4];
    *(_OWORD *)&v53.m256i_u64[2] = v41;
    v43 = v38[5];
    *(_OWORD *)v54.m256i_i8 = v42;
    v44 = v38[6];
    *(_OWORD *)&v54.m256i_u64[2] = v43;
    v55 = v44;
    if ( !CInputDest::operator==((__int64)a2, (__int64)&v51) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6585);
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a4, (ULONG_PTR)v58);
      v12 = *((_QWORD *)a4 + 1);
      v49 = *(_QWORD *)(v12 + 112);
      v48 = a5;
      v47 = 0;
      goto LABEL_23;
    }
    v12 = *((_QWORD *)a4 + 1);
    v49 = *(_QWORD *)(v12 + 112);
    v48 = a5;
    v47 = 0;
LABEL_42:
    v46 = 0LL;
    goto LABEL_43;
  }
}
