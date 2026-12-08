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
        unsigned __int16 a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        bool a7,
        bool a8,
        unsigned int a9,
        unsigned __int64 a10,
        bool a11,
        const struct tagUIPI_INFO *a12)
{
  struct tagTHREADINFO *v14; // rbx
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 Valid; // r15
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  int v28; // esi
  __int64 v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  char v33; // bl
  char v34; // di
  __int64 UserSessionState; // rax
  int v36; // eax
  int v37; // eax
  _QWORD *v38; // rcx
  _QWORD *v39; // rcx
  __int64 v41; // rdx
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  unsigned int v47; // [rsp+50h] [rbp-69h] BYREF
  const struct tagTHREADINFO *v48; // [rsp+58h] [rbp-61h]
  const struct tagUIPI_INFO *v49; // [rsp+60h] [rbp-59h] BYREF
  int v50; // [rsp+68h] [rbp-51h]
  _QWORD *v51; // [rsp+70h] [rbp-49h] BYREF
  __int64 v52; // [rsp+78h] [rbp-41h]
  int v53; // [rsp+80h] [rbp-39h]
  __int64 v54; // [rsp+84h] [rbp-35h]
  int v55; // [rsp+8Ch] [rbp-2Dh]
  __int64 v56; // [rsp+90h] [rbp-29h]
  _DWORD v57[2]; // [rsp+98h] [rbp-21h] BYREF
  int v58; // [rsp+A0h] [rbp-19h]
  unsigned int v59; // [rsp+A4h] [rbp-15h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-11h]

  v49 = a12;
  v47 = a4;
  v14 = a1;
  v15 = a3;
  v48 = a1;
  Valid = PhkFirstValid((__int64)a1, 13LL);
  if ( !Valid )
  {
    return 0;
  }
  v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20056);
  if ( v19 )
  {
    v20 = PtiKbdFromQ(v19);
    v21 = v20;
    if ( v20 )
    {
      v22 = *(_QWORD *)(Valid + 16);
      v23 = *(_QWORD *)(v22 + 456);
      if ( *(_QWORD *)(v20 + 456) == v23 )
      {
        v24 = *(_QWORD *)(W32GetUserSessionState(v22, v23) + 20312);
        if ( v24 != *(_QWORD *)(W32GetUserSessionState(v26, v25) + 64104)
          && (unsigned int)HasHidTable(v21)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 456) + 824LL) + 100LL) & 0x10) != 0 )
        {
          return 0;
        }
        v14 = v48;
      }
    }
  }
  v57[1] = a6;
  v27 = a2 | 0x2000;
  v57[0] = a5;
  if ( v15 == a4 )
  {
    v27 = a2;
  }
  v58 = (16 * a8) | HIBYTE(v27);
  if ( a7 )
  {
    v58 = (16 * a8) | HIBYTE(v27) | 0x80;
  }
  v59 = a9;
  v60 = a10;
  LLHookDispatchUIPIState::Guard::Guard((__int64)&v51, (__int64)v57);
  if ( a8 && !a11 )
  {
    LLHookDispatchUIPIState::SetInjector((__int64)v14 + 1600);
  }
  v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 56LL);
  InputTraceLogging::Keyboard::CallLowLevelHooks(v28);
  v29 = xxxCallHook2(Valid, 0LL, v47, (__int64)v57, 1);
  InputTraceLogging::Keyboard::HandleLowLevelHooks(
    v28,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    v30);
  if ( v29 )
  {
    LOBYTE(v31) = a5;
    if ( IsSAS(v31, &v47) )
    {
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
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
          ResetWindowKeyProcessing(0LL, v41);
        }
        v45 = v51;
        *v51 = v52;
        *((_DWORD *)v45 + 2) = v53;
        v46 = v51;
        *(_QWORD *)((char *)v51 + 12) = v54;
        *((_DWORD *)v46 + 5) = v55;
        v51[3] = v56;
        return 1;
      }
      v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 70528),
          3u,
          6u,
          0xBu,
          &WPP_eae1854eeb1c3fc3646e16042ee5cb27_Traceguids,
          a5);
      }
    }
  }
  v36 = *((_DWORD *)v49 + 2);
  v49 = *(const struct tagUIPI_INFO **)v49;
  v50 = v36;
  v37 = IsGpqForegroundAccessibleExplicit(a8, v48, (__int64)&v49, a11);
  v38 = v51;
  *v51 = v52;
  *((_DWORD *)v38 + 2) = v53;
  v39 = v51;
  *(_QWORD *)((char *)v51 + 12) = v54;
  *((_DWORD *)v39 + 5) = v55;
  v51[3] = v56;
  return !v37;
}
