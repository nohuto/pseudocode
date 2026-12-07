/*
 * XREFs of xxxUpdateGlobalsAndSendKeyEvent
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     xxxKeyEventEx
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?HandleHotkey@Keyboard@InputTraceLogging@@SAXXZ
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?LowLevelHexNumpad@@YAXGEHG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionDoHotKeys
 *     ApiSetEditionHandleAndPostKeyEvent
 *     ApiSetEditionHandleRawInput
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionIsSAS
 *     GetActiveHKL
 *     GetKeyboardDelegationTargetQ
 *     HasHidTable
 *     IsKeyboardDelegationEnabledForThread
 *     PtiKbdFromQ
 *     UpdateAsyncKeyState
 *     UpdateKeyLights
 *     xxxWindowEvent
 */

void __fastcall xxxUpdateGlobalsAndSendKeyEvent(
        __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13)
{
  unsigned int v14; // r14d
  int v15; // r15d
  struct tagTHREADINFO *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // xmm0_8
  __int64 v19; // rax
  unsigned int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // r8
  __int64 KeyboardDelegationTargetQ; // rax
  unsigned int v38; // ebx
  __int64 UserSessionState; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  __int16 ActiveHKL; // ax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int v52; // edi
  int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rax
  int v69; // ecx
  __int16 v70; // ax
  unsigned int v71; // [rsp+98h] [rbp-31h]
  int v72; // [rsp+9Ch] [rbp-2Dh]
  int v73; // [rsp+A0h] [rbp-29h] BYREF
  int v74; // [rsp+A4h] [rbp-25h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-21h]
  __int64 v76; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-11h] BYREF
  int v78; // [rsp+C0h] [rbp-9h]
  __int16 v79; // [rsp+118h] [rbp+4Fh]
  int v83; // [rsp+168h] [rbp+9Fh]

  v14 = a1 & 0x8000;
  v79 = a1 & 0x100;
  v15 = (unsigned __int16)((v14 != 0) + 256);
  v72 = v15;
  v73 = 0;
  v16 = PtiCurrent();
  if ( a11 )
  {
    v17 = *a11;
  }
  else
  {
    v17 = 0LL;
  }
  v75 = 0xFFFFFFFFLL;
  v76 = v17;
  v71 = 0;
  v83 = 0;
  if ( a8 )
  {
    if ( a10 )
    {
      v18 = *(_QWORD *)a10;
      v71 = *(_DWORD *)(a10 + 12);
      v83 = *(_DWORD *)(a10 + 8);
    }
    else
    {
      v19 = *((_QWORD *)v16 + 57);
      v18 = *(_QWORD *)(v19 + 304);
      v71 = *(_DWORD *)(v19 + 12) >> 31;
      v83 = *(_DWORD *)(v19 + 312);
    }
    v75 = v18;
  }
  v20 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  if ( (*(_BYTE *)(W32GetUserSessionState(v22, v21, v23) + 15412) & 0x10) != 0
    && (*(_BYTE *)(W32GetUserSessionState(v25, v24, v26) + 15412) & 4) == 0 )
  {
    v72 = v15 + 4;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 20112)
    && *(struct tagTHREADINFO **)(W32GetUserSessionState(v28, v27, v29) + 20112) != v16 )
  {
    v74 = 0;
    LOBYTE(v28) = a1;
    if ( !(unsigned int)ApiSetEditionIsSAS(v28, (__int64)&v74) )
    {
      v53 = 2;
LABEL_40:
      InputTraceLogging::Keyboard::DropInput(v53);
      return;
    }
    *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 20112) = 0LL;
  }
  v35 = *(_QWORD *)(W32GetUserSessionState(v28, v27, v29) + 20056);
  if ( v35 )
  {
    if ( IsKeyboardDelegationEnabledForThread(*(PETHREAD **)(v35 + 120), v33, v36) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ(v34, v33, v36);
      if ( KeyboardDelegationTargetQ )
      {
        v35 = KeyboardDelegationTargetQ;
      }
    }
  }
  if ( (_BYTE)v20 != (_BYTE)a1 )
  {
    if ( !v14
      || (v38 = (unsigned __int8)a1 ^ 1,
          UserSessionState = W32GetUserSessionState(v34, v33, v36),
          v33 = (unsigned __int64)v38 >> 2,
          v34 = 2 * (v38 & 3),
          LOBYTE(v36) = *(_BYTE *)(UserSessionState + v33 + 15344),
          ((unsigned __int8)v36 & (unsigned __int8)(1 << (2 * (v38 & 3)))) == 0) )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33, v36) + 20112)
        || *(struct tagTHREADINFO **)(W32GetUserSessionState(v40, v33, v36) + 20112) == v16 )
      {
        LOBYTE(v33) = v20;
        LOBYTE(v36) = v14 != 0;
        UpdateAsyncKeyState(v35, v33, v36);
      }
    }
  }
  LOBYTE(v33) = a1;
  LOBYTE(v36) = v14 != 0;
  UpdateAsyncKeyState(v35, v33, v36);
  if ( *(_DWORD *)(W32GetUserSessionState(v42, v41, v43) + 15716) )
  {
    if ( v35 )
    {
      v47 = PtiKbdFromQ(v35);
      if ( !(unsigned int)HasHidTable(v47)
        || (v45 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ(v35) + 456) + 824LL) + 100LL), (v45 & 0x20) == 0) )
      {
        LOBYTE(v44) = v20;
        LowLevelHexNumpad(a2, v44, v14, v79);
      }
    }
  }
  if ( !v14 )
  {
    if ( (_BYTE)v20 == 20
      || (unsigned __int8)(v20 + 112) <= 1u
      || (_BYTE)v20 == 21 && (ActiveHKL = GetActiveHKL(v45, v44, v46), v45 = 1023LL, (ActiveHKL & 0x3FF) == 0x11) )
    {
      UpdateKeyLights(a8, v44, v46);
      xxxWindowEvent(2147483654LL, 0LL, v20, 0, 0);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 20072) )
  {
    v50 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51) + 20072);
    v52 = *(_DWORD *)(v50 + 916);
  }
  else
  {
    v52 = 0;
  }
  LOBYTE(v50) = v20;
  if ( (unsigned int)ApiSetEditionDoHotKeys(v50, a1, v14, v52, (__int64)&v76, (__int64)&v73) )
  {
    InputTraceLogging::Keyboard::HandleHotkey();
    return;
  }
  v77 = v75;
  v78 = v83;
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)v16, (__int64)&v77, v71) )
  {
    v53 = 0;
    goto LABEL_40;
  }
  v58 = *(_QWORD *)(W32GetUserSessionState(v55, v54, v56) + 20768);
  if ( (*(_DWORD *)(v58 + 8) & 1) == 0 )
  {
    v60 = (a1 & 0x1000) != 0 && a8 ? 0LL : a6;
    if ( (unsigned int)ApiSetEditionHandleRawInput(a3, a9, v20, a1, v72, v60, a2, a1, v14, a5) )
    {
      v53 = 4;
      goto LABEL_40;
    }
  }
  if ( v73 )
  {
    v53 = 5;
    goto LABEL_40;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v58, v57, v59) + 15348) & 0x10) == 0
    || (LOBYTE(v62) = *(_BYTE *)(W32GetUserSessionState(v62, v61, v63) + 15348), (v62 & 4) != 0)
    || (_BYTE)v20 == 23 )
  {
    if ( (_BYTE)v20 == 18 )
    {
      v68 = W32GetUserSessionState(v62, v61, v63);
      if ( v14 )
      {
        v69 = *(_DWORD *)(v68 + 15040);
        v70 = v15 + 4;
        if ( !v69 )
        {
          v70 = v15;
        }
        LOWORD(v15) = v70;
      }
      else
      {
        *(_QWORD *)(v68 + 20016) = 0LL;
      }
    }
  }
  else
  {
    v79 |= 0x2000u;
    LOWORD(v15) = v15 + 4;
    v64 = W32GetUserSessionState(v62, v61, v63);
    if ( (_BYTE)v20 == 18 )
    {
      *(_DWORD *)(v64 + 15040) = 1;
      if ( !v14 )
      {
        *(_QWORD *)(W32GetUserSessionState(v66, v65, v67) + 20016) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v64 + 15040) = 0;
    }
  }
  if ( a8 && HIDWORD(v76) == 4 )
  {
    if ( a6 )
    {
      a4 = *(unsigned __int16 *)(a6 + 6);
    }
  }
  v78 = v83;
  v77 = v75;
  ApiSetEditionHandleAndPostKeyEvent(
    a8,
    (__int64)&v77,
    v71,
    v14,
    v20,
    v52,
    a2,
    a1,
    v79,
    a7,
    (__int64)&v76,
    a3,
    a5,
    a4,
    v15,
    a12,
    a13);
}
