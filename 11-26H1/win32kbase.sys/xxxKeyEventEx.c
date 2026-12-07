/*
 * XREFs of xxxKeyEventEx
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?xxxAdjustPushState@@YAXPEAUtagTHREADINFO@@EEPEAUtagKL@@1@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxICO_00@@YAHPEAUtagKE@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 *     xxxKeyEvent
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?KeyEvent@Keyboard@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_SOURCE@@HPEAXKHHPEAUHKL__@@E@Z
 *     ?OnKeyEvent@CAsyncKeyEventMonitor@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     _guard_dispatch_icall
 *     ApiSetEditionKeyEventLLHook
 *     EditionUpdateSASModifiers
 *     GetActiveHKL
 *     GetKeyEventInputSource
 *     HMAssignmentLock
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

void __fastcall xxxKeyEventEx(
        unsigned __int16 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        __int64 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10,
        __int64 a11)
{
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int16 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 UserSessionState; // rax
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  volatile signed __int32 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  HKL ActiveHKL; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int (*v42)(void); // rax
  __int64 KeyboardProcessor; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rsi
  int v52; // [rsp+50h] [rbp-79h]
  char v53; // [rsp+70h] [rbp-59h]
  unsigned int v55; // [rsp+7Ch] [rbp-4Dh]
  int v56; // [rsp+80h] [rbp-49h]
  struct tagTHREADINFO *v57; // [rsp+88h] [rbp-41h]
  struct tagINPUT_MESSAGE_SOURCE v59; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-21h]
  struct _KEYBOARD_VIRTUAL_DEVICE_INFO *v61; // [rsp+B0h] [rbp-19h]
  __int64 v62; // [rsp+B8h] [rbp-11h] BYREF
  int v63; // [rsp+C0h] [rbp-9h]

  v61 = a10;
  v13 = 0;
  v57 = PtiCurrent();
  v59 = 0LL;
  if ( a6 )
  {
    v17 = *(_WORD *)a6;
  }
  else
  {
    v17 = -1;
  }
  v62 = 0xFFFFFFFFLL;
  v63 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15504) )
  {
    UserSessionState = W32GetUserSessionState(v19, v18, v20);
    CAsyncKeyEventMonitor::OnKeyEvent(*(CAsyncKeyEventMonitor **)(UserSessionState + 15504));
  }
  if ( a7 )
  {
    if ( a9 )
    {
      v13 = *(_DWORD *)(a9 + 12);
      v22 = *(_DWORD *)(a9 + 8);
      v62 = *(_QWORD *)a9;
    }
    else
    {
      v23 = *((_QWORD *)v57 + 57);
      v24 = *(_DWORD *)(v23 + 12);
      v62 = *(_QWORD *)(v23 + 304);
      v22 = *(_DWORD *)(v23 + 312);
      v13 = v24 >> 31;
    }
    v63 = v22;
  }
  GetKeyEventInputSource(a7, v17, a9, &v59);
  v28 = *(volatile signed __int32 **)(W32GetUserSessionState(v26, v25, v27) + 21040);
  _InterlockedOr(v28, 0x40u);
  LOWORD(v28) = ((a1 & 0x8000) != 0) + 256;
  v56 = (unsigned __int16)v28;
  v55 = (unsigned __int16)v28;
  if ( (*(_BYTE *)(W32GetUserSessionState(v28, v29, v30) + 15412) & 0x10) != 0
    && (*(_BYTE *)(W32GetUserSessionState(v32, v31, v33) + 15412) & 4) == 0 )
  {
    v55 = v56 + 4;
  }
  v53 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  ActiveHKL = (HKL)GetActiveHKL(v35, v34, v36);
  InputTraceLogging::Keyboard::KeyEvent(&v59, a1 & 0x8000, a5, a3, a7, a8, ActiveHKL, a1);
  v40 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48);
  v42 = *(int (**)(void))(v40 + 5456);
  if ( v42 && v42() >= 0 )
  {
    EditionUpdateSASModifiers(a7, v53, a2, a1 & 0x8000);
  }
  if ( a8 )
  {
    goto LABEL_27;
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v40, v39, v41);
  if ( !KeyboardProcessor || !*(_DWORD *)(KeyboardProcessor + 24) )
  {
    v52 = v13;
    v51 = a4;
    if ( (unsigned int)ApiSetEditionKeyEventLLHook(
                         (__int64)v57,
                         a1 & 0x100,
                         v56,
                         v55,
                         a1,
                         a2,
                         a1 & 0x8000,
                         a7,
                         a3,
                         a4,
                         v52,
                         (__int64)&v62) == 1 )
    {
      InputTraceLogging::Keyboard::DropInput(3);
      return;
    }
    goto LABEL_28;
  }
  if ( !a6 )
  {
LABEL_27:
    v51 = a4;
LABEL_28:
    xxxUpdateGlobalsAndSendKeyEvent(
      a1,
      a2,
      a3,
      v51,
      (__int64)a5,
      a6,
      v17,
      a7,
      a8,
      a9,
      (__int64 *)&v59,
      (__int64)v61,
      a11);
    return;
  }
  if ( !*((_QWORD *)v57 + 59) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 15248) )
    {
      v59 = (struct tagINPUT_MESSAGE_SOURCE)((char *)v57 + 472);
      v60 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 15248);
      HMAssignmentLock((__int64)&v59, 0LL, v50);
    }
  }
  CKeyboardProcessor::ForwardInputToKeyboardOverrider(a7, a2, a1, *(_WORD *)a6, a5, a3, *(_WORD *)(a6 + 4), v61);
}
