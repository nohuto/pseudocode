/*
 * XREFs of ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 * Callers:
 *     EditionKeyEventLLHook
 * Callees:
 *     ?CallLowLevelHooks@Keyboard@InputTraceLogging@@SAXK@Z
 *     ?HandleLowLevelHooks@Keyboard@InputTraceLogging@@SAXK_K@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     __security_check_cookie
 *     HasHidTable
 *     PhkFirstValid
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

bool __fastcall EditionKeyEventLLHookV2(
        struct tagTHREADINFO *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        bool a7,
        bool a8,
        unsigned int a9,
        unsigned __int64 a10,
        bool a11,
        const struct tagUIPI_INFO *a12)
{
  int v13; // r13d
  struct tagTHREADINFO *v14; // rbx
  int v15; // r12d
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 Valid; // r15
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rbx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  unsigned __int16 v30; // ax
  int v31; // esi
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // r8
  int v35; // edx
  __int64 v36; // r8
  char v37; // bl
  char v38; // di
  __int64 UserSessionState; // rax
  int v40; // eax
  int v41; // eax
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  _QWORD *v51; // rdx
  _QWORD *v52; // rdx
  unsigned int v53; // [rsp+50h] [rbp-69h] BYREF
  const struct tagTHREADINFO *v54; // [rsp+58h] [rbp-61h]
  const struct tagUIPI_INFO *v55; // [rsp+60h] [rbp-59h] BYREF
  int v56; // [rsp+68h] [rbp-51h]
  _QWORD *v57; // [rsp+70h] [rbp-49h] BYREF
  __int64 v58; // [rsp+78h] [rbp-41h]
  int v59; // [rsp+80h] [rbp-39h]
  __int64 v60; // [rsp+84h] [rbp-35h]
  int v61; // [rsp+8Ch] [rbp-2Dh]
  __int64 v62; // [rsp+90h] [rbp-29h]
  _DWORD v63[2]; // [rsp+98h] [rbp-21h] BYREF
  int v64; // [rsp+A0h] [rbp-19h]
  unsigned int v65; // [rsp+A4h] [rbp-15h]
  unsigned __int64 v66; // [rsp+A8h] [rbp-11h]

  v55 = a12;
  v13 = a4;
  v53 = a4;
  v14 = a1;
  v15 = (unsigned __int16)a3;
  v54 = a1;
  Valid = PhkFirstValid((__int64)a1, 13LL, a3, a4);
  if ( !Valid )
  {
    return 0;
  }
  v20 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 20056);
  if ( v20 )
  {
    v21 = PtiKbdFromQ(v20);
    v23 = v21;
    if ( v21 )
    {
      v24 = *(_QWORD *)(Valid + 16);
      v25 = *(_QWORD *)(v24 + 456);
      if ( *(_QWORD *)(v21 + 456) == v25 )
      {
        v26 = *(_QWORD *)(W32GetUserSessionState(v24, v25, v22) + 20312);
        if ( v26 != *(_QWORD *)(W32GetUserSessionState(v28, v27, v29) + 64104)
          && (unsigned int)HasHidTable(v23)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 456) + 824LL) + 100LL) & 0x10) != 0 )
        {
          return 0;
        }
        v14 = v54;
      }
    }
  }
  v63[1] = a6;
  v30 = a2 | 0x2000;
  v63[0] = a5;
  if ( v15 == v13 )
  {
    v30 = a2;
  }
  v64 = (16 * a8) | HIBYTE(v30);
  if ( a7 )
  {
    v64 = (16 * a8) | HIBYTE(v30) | 0x80;
  }
  v65 = a9;
  v66 = a10;
  LLHookDispatchUIPIState::Guard::Guard((__int64)&v57, (__int64)v63);
  if ( a8 && !a11 )
  {
    LLHookDispatchUIPIState::SetInjector((__int64)v14 + 1600);
  }
  v31 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(v31);
  v32 = xxxCallHook2(Valid, 0LL, v53, (__int64)v63, 1u);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v31,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v33);
  if ( v32 )
  {
    if ( IsSAS(a5, &v53, v34) )
    {
      v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(UserSessionState + 70528),
          3u,
          6u,
          0xAu,
          &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids);
      }
    }
    else
    {
      if ( !IsUninterceptable(a5) )
      {
        if ( !a7 )
        {
          ResetWindowKeyProcessing(0LL, v45, v46, v47);
        }
        v51 = v57;
        *v57 = v58;
        *((_DWORD *)v51 + 2) = v59;
        v52 = v57;
        *(_QWORD *)((char *)v57 + 12) = v60;
        *((_DWORD *)v52 + 5) = v61;
        v57[3] = v62;
        return 1;
      }
      v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v50 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v45, v46);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v48,
          v49,
          *(void **)(v50 + 70528),
          3u,
          6u,
          0xBu,
          &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids,
          a5);
      }
    }
  }
  v40 = *((_DWORD *)v55 + 2);
  v55 = *(const struct tagUIPI_INFO **)v55;
  v56 = v40;
  v41 = IsGpqForegroundAccessibleExplicit(a8, v54, (__int64)&v55, a11);
  v42 = v57;
  *v57 = v58;
  *((_DWORD *)v42 + 2) = v59;
  v43 = v57;
  *(_QWORD *)((char *)v57 + 12) = v60;
  *((_DWORD *)v43 + 5) = v61;
  v57[3] = v62;
  return !v41;
}
