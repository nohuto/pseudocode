/*
 * XREFs of EditionKeyEventLLHook
 * Callers:
 *     <none>
 * Callees:
 *     ?CallLowLevelHooks@Keyboard@InputTraceLogging@@SAXK@Z
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HasHidTable
 *     PhkFirstValid
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall EditionKeyEventLLHook(
        struct tagTHREADINFO *a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned __int64 a10,
        unsigned int a11,
        struct tagUIPI_INFO *a12)
{
  struct tagUIPI_INFO *v13; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r14d
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  unsigned __int16 v34; // ax
  _QWORD *v35; // r13
  int v36; // edx
  int v37; // eax
  int v38; // esi
  char v39; // r15
  __int64 v40; // rbx
  __int64 v41; // r8
  __int64 v42; // r8
  int v43; // edx
  __int64 v44; // r8
  char v45; // bl
  __int64 UserSessionState; // rax
  struct tagUIPI_INFO *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // xmm0_8
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // bl
  __int64 v54; // rax
  int v56; // [rsp+64h] [rbp-5Dh]
  unsigned int v57; // [rsp+68h] [rbp-59h] BYREF
  struct tagUIPI_INFO *v58; // [rsp+70h] [rbp-51h]
  int v59; // [rsp+78h] [rbp-49h]
  __int64 Valid; // [rsp+80h] [rbp-41h] BYREF
  int v61; // [rsp+88h] [rbp-39h]
  __int64 v62; // [rsp+90h] [rbp-31h]
  __int64 v63; // [rsp+98h] [rbp-29h]
  _DWORD v64[4]; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v65; // [rsp+B0h] [rbp-11h]

  v13 = a12;
  v58 = a12;
  v57 = a4;
  v18 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return EditionKeyEventLLHookV2(a1, a2, a3, v57, a5, a6, a7 != 0, a8 != 0, a9, a10, a11 != 0, a12);
  }
  Valid = PhkFirstValid((__int64)a1, 13LL, v16, v17);
  v23 = Valid;
  if ( !Valid )
  {
    return 0LL;
  }
  v24 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 20056);
  if ( !v24 )
  {
    goto LABEL_11;
  }
  v25 = PtiKbdFromQ(v24);
  v27 = v25;
  if ( !v25 )
  {
    goto LABEL_11;
  }
  v28 = *(_QWORD *)(Valid + 16);
  v29 = *(_QWORD *)(v28 + 456);
  if ( *(_QWORD *)(v25 + 456) != v29 )
  {
    goto LABEL_11;
  }
  v30 = *(_QWORD *)(W32GetUserSessionState(v28, v29, v26) + 20312);
  if ( v30 != *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 64104)
    && (unsigned int)HasHidTable(v27)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 456) + 824LL) + 100LL) & 0x10) != 0 )
  {
    return 0LL;
  }
  v13 = v58;
LABEL_11:
  v59 = a5;
  v64[0] = a5;
  v64[1] = a6;
  v34 = a2 | 0x2000;
  if ( a3 == v57 )
  {
    v34 = a2;
  }
  v35 = (_QWORD *)((char *)a1 + 1568);
  v62 = *((_QWORD *)a1 + 196);
  v64[3] = a9;
  v36 = (a8 != 0 ? 0x10 : 0) | (a7 != 0 ? 0x80 : 0) | HIBYTE(v34);
  v65 = a10;
  v37 = *((_DWORD *)a1 + 394);
  v64[2] = v36;
  v56 = v37;
  if ( !a8 || a11 )
  {
    UIPrivilegeIsolation::ResetUIPIInfo((__int64)a1 + 1568);
  }
  else
  {
    *v35 = *(_QWORD *)v13;
    *((_DWORD *)a1 + 394) = *((_DWORD *)v13 + 2);
  }
  v63 = *((_QWORD *)a1 + 199);
  *((_QWORD *)a1 + 199) = v64;
  v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 16) + 456LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(v38);
  v39 = 1;
  v40 = xxxCallHook2(Valid, 0LL, v57, (__int64)v64, 1u);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v38,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v41);
  if ( !v40 )
  {
    goto LABEL_26;
  }
  *v35 = v62;
  *((_DWORD *)a1 + 394) = v56;
  if ( IsSAS(a5, &v57, v42) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v39 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v43, v44);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v45,
        *(void **)(UserSessionState + 70528),
        3u,
        6u,
        0xCu,
        &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids);
    }
LABEL_26:
    v47 = v58;
    v48 = v63;
    *v35 = v62;
    *((_DWORD *)a1 + 394) = v56;
    *((_QWORD *)a1 + 199) = v48;
    v49 = *(_QWORD *)v47;
    v61 = *((_DWORD *)v47 + 2);
    Valid = v49;
    LOBYTE(v18) = (unsigned int)IsGpqForegroundAccessibleExplicit(a8, a1, (__int64)&Valid, a11) == 0;
    return v18;
  }
  if ( IsUninterceptable(a5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v39 = 0;
    }
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v54 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v50, v51);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v39,
        v53,
        *(void **)(v54 + 70528),
        3u,
        6u,
        0xDu,
        &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids,
        v59);
    }
    goto LABEL_26;
  }
  if ( !a7 )
  {
    ResetWindowKeyProcessing(0LL, v50, v51, v52);
  }
  *((_QWORD *)a1 + 199) = v63;
  return 1LL;
}
