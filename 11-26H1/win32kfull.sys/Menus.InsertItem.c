/*
 * XREFs of Menus::InsertItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     memset_0
 *     Menus::ApplyMenuItemOperation
 *     Menus::EnsureMenuItemCapacity
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::InsertItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  char v14; // bl
  __int64 v15; // rax
  int v16; // ecx
  char result; // al
  unsigned int v18; // r8d
  char v19; // bl
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // r12
  unsigned int v25; // ecx
  __int64 v26; // rbp
  __int64 v27; // rdx
  char v28; // r14
  __int64 v29; // rax
  unsigned int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // [rsp+20h] [rbp-68h]
  __int64 v34; // [rsp+28h] [rbp-60h]
  __int64 v35; // [rsp+38h] [rbp-50h]
  __int64 v36; // [rsp+40h] [rbp-48h]

  v4 = (unsigned int)a2;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    HIDWORD(v36) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v33,
      v34,
      0x24u,
      v35);
  }
  v10 = *((_QWORD *)PtiCurrent() + 61);
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x10u);
  v13 = v11;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v14,
        *(void **)(v15 + 70528),
        3u,
        0xEu,
        0x25u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    v16 = 1401;
LABEL_20:
    UserSetLastError(v16);
    return 0;
  }
  v18 = *(_DWORD *)(*(_QWORD *)(v11 + 40) + 44LL);
  if ( (unsigned int)v4 > v18 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      LODWORD(v36) = v4;
      WPP_RECORDER_AND_TRACE_SF_dq(
        WPP_GLOBAL_Control->Logger,
        v6,
        v19,
        *(void **)(v20 + 70528),
        3u,
        0xEu,
        0x26u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        v36,
        a1);
    }
    v16 = 87;
    goto LABEL_20;
  }
  if ( !Menus::EnsureMenuItemCapacity(v10, v11, v18 + 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v22,
        *(void **)(v23 + 70528),
        3u,
        0xEu,
        0x27u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    return 0;
  }
  v24 = *(_QWORD *)(v13 + 88);
  v25 = *(_DWORD *)(*(_QWORD *)(v13 + 40) + 44LL);
  v26 = v24 + 112 * v4;
  if ( (unsigned int)v4 < v25 )
  {
    memmove((void *)(v26 + 112), (const void *)(v24 + 112 * v4), 112LL * (v25 - (unsigned int)v4));
  }
  memset_0((void *)(v24 + 112 * v4), 0, 0x70uLL);
  if ( !Menus::ApplyMenuItemOperation(v10, v13, v24 + 112 * v4, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v28,
        *(void **)(v29 + 70528),
        3u,
        0xEu,
        0x28u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    v30 = *(_DWORD *)(*(_QWORD *)(v13 + 40) + 44LL);
    if ( (unsigned int)v4 < v30 )
    {
      memmove((void *)(v24 + 112 * v4), (const void *)(v26 + 112), 112LL * (v30 - (unsigned int)v4));
    }
    memset_0((void *)(v24 + 112LL * *(unsigned int *)(*(_QWORD *)(v13 + 40) + 44LL)), 0, 0x70uLL);
    return 0;
  }
  result = 1;
  ++*(_DWORD *)(*(_QWORD *)(v13 + 40) + 44LL);
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 60LL) = 0;
  v31 = 1;
  v32 = *(_QWORD *)(v13 + 40);
  if ( *(_DWORD *)(v32 + 96) != -1 )
  {
    v31 = *(_DWORD *)(v32 + 96) + 1;
  }
  *(_DWORD *)(v32 + 96) = v31;
  return result;
}
