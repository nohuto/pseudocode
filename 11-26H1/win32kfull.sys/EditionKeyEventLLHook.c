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
        int a11,
        struct tagUIPI_INFO *a12)
{
  struct tagUIPI_INFO *v13; // rbx
  unsigned int v16; // r14d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int16 v29; // ax
  _QWORD *v30; // r13
  int v31; // edx
  int v32; // eax
  int v33; // esi
  char v34; // r15
  __int64 v35; // rbx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  char v39; // bl
  __int64 UserSessionState; // rax
  struct tagUIPI_INFO *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // xmm0_8
  __int64 v44; // rdx
  char v45; // bl
  __int64 v46; // rax
  int v48; // [rsp+64h] [rbp-5Dh]
  unsigned int v49; // [rsp+68h] [rbp-59h] BYREF
  struct tagUIPI_INFO *v50; // [rsp+70h] [rbp-51h]
  int v51; // [rsp+78h] [rbp-49h]
  __int64 Valid; // [rsp+80h] [rbp-41h] BYREF
  int v53; // [rsp+88h] [rbp-39h]
  __int64 v54; // [rsp+90h] [rbp-31h]
  __int64 v55; // [rsp+98h] [rbp-29h]
  _DWORD v56[4]; // [rsp+A0h] [rbp-21h] BYREF
  unsigned __int64 v57; // [rsp+B0h] [rbp-11h]

  v13 = a12;
  v50 = a12;
  v49 = a4;
  v16 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return EditionKeyEventLLHookV2(a1, a2, a3, v49, a5, a6, a7 != 0, a8 != 0, a9, a10, a11 != 0, a12);
  }
  Valid = PhkFirstValid((__int64)a1, 13LL);
  v20 = Valid;
  if ( !Valid )
  {
    return 0LL;
  }
  v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20056);
  if ( !v21 )
  {
    goto LABEL_11;
  }
  v22 = PtiKbdFromQ(v21);
  v23 = v22;
  if ( !v22 )
  {
    goto LABEL_11;
  }
  v24 = *(_QWORD *)(Valid + 16);
  v25 = *(_QWORD *)(v24 + 456);
  if ( *(_QWORD *)(v22 + 456) != v25 )
  {
    goto LABEL_11;
  }
  v26 = *(_QWORD *)(W32GetUserSessionState(v24, v25) + 20312);
  if ( v26 != *(_QWORD *)(W32GetUserSessionState(v28, v27) + 64104)
    && (unsigned int)HasHidTable(v23)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 456) + 824LL) + 100LL) & 0x10) != 0 )
  {
    return 0LL;
  }
  v13 = v50;
LABEL_11:
  v51 = a5;
  v56[0] = a5;
  v56[1] = a6;
  v29 = a2 | 0x2000;
  if ( a3 == v49 )
  {
    v29 = a2;
  }
  v30 = (_QWORD *)((char *)a1 + 1568);
  v54 = *((_QWORD *)a1 + 196);
  v56[3] = a9;
  v31 = (a8 != 0 ? 0x10 : 0) | (a7 != 0 ? 0x80 : 0) | HIBYTE(v29);
  v57 = a10;
  v32 = *((_DWORD *)a1 + 394);
  v56[2] = v31;
  v48 = v32;
  if ( !a8 || a11 )
  {
    UIPrivilegeIsolation::ResetUIPIInfo((__int64)a1 + 1568);
  }
  else
  {
    *v30 = *(_QWORD *)v13;
    *((_DWORD *)a1 + 394) = *((_DWORD *)v13 + 2);
  }
  v55 = *((_QWORD *)a1 + 199);
  *((_QWORD *)a1 + 199) = v56;
  v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 456LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(v33);
  v34 = 1;
  v35 = xxxCallHook2(Valid, 0LL, v49, (__int64)v56, 1);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v33,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v36);
  if ( !v35 )
  {
    goto LABEL_26;
  }
  *v30 = v54;
  LOBYTE(v37) = a5;
  *((_DWORD *)a1 + 394) = v48;
  if ( IsSAS(v37, &v49) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v34 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v39,
        *(void **)(UserSessionState + 70528),
        3u,
        6u,
        0xCu,
        &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids);
    }
LABEL_26:
    v41 = v50;
    v42 = v55;
    *v30 = v54;
    *((_DWORD *)a1 + 394) = v48;
    *((_QWORD *)a1 + 199) = v42;
    v43 = *(_QWORD *)v41;
    v53 = *((_DWORD *)v41 + 2);
    Valid = v43;
    LOBYTE(v16) = (unsigned int)IsGpqForegroundAccessibleExplicit(a8, a1, (__int64)&Valid, a11) == 0;
    return v16;
  }
  if ( IsUninterceptable(a5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v34 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v34,
        v45,
        *(void **)(v46 + 70528),
        3u,
        6u,
        0xDu,
        &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids,
        v51);
    }
    goto LABEL_26;
  }
  if ( !a7 )
  {
    ResetWindowKeyProcessing(0LL, v44);
  }
  *((_QWORD *)a1 + 199) = v55;
  return 1LL;
}
