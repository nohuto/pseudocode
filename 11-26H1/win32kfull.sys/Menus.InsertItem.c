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

char __fastcall Menus::InsertItem(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rbx
  char v15; // bl
  __int64 v16; // rax
  int v17; // ecx
  char result; // al
  __int64 v19; // r8
  char v20; // bl
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // r8
  char v24; // bl
  __int64 v25; // rax
  __int64 v26; // r12
  unsigned int v27; // ecx
  __int64 v28; // rbp
  int v29; // edx
  __int64 v30; // r8
  char v31; // r14
  __int64 v32; // rax
  unsigned int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  __int64 v39; // [rsp+40h] [rbp-48h]

  v4 = a2;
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
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    HIDWORD(v39) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v36,
      v37,
      0x24u,
      v38);
  }
  v10 = *((_QWORD *)PtiCurrent() + 61);
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x10u);
  v14 = v11;
  if ( !v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v15,
        *(void **)(v16 + 70528),
        3u,
        0xEu,
        0x25u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    v17 = 1401;
LABEL_20:
    UserSetLastError(v17);
    return 0;
  }
  v19 = *(unsigned int *)(*(_QWORD *)(v11 + 40) + 44LL);
  if ( (unsigned int)v4 > (unsigned int)v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v19);
      LODWORD(v39) = v4;
      WPP_RECORDER_AND_TRACE_SF_dq(
        WPP_GLOBAL_Control->Logger,
        v6,
        v20,
        *(void **)(v21 + 70528),
        3u,
        0xEu,
        0x26u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        v39,
        a1);
    }
    v17 = 87;
    goto LABEL_20;
  }
  if ( !Menus::EnsureMenuItemCapacity(v10, v11, v19 + 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v22, v23);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v24,
        *(void **)(v25 + 70528),
        3u,
        0xEu,
        0x27u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    return 0;
  }
  v26 = *(_QWORD *)(v14 + 88);
  v27 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
  v28 = v26 + 112 * v4;
  if ( (unsigned int)v4 < v27 )
  {
    memmove((void *)(v28 + 112), (const void *)(v26 + 112 * v4), 112LL * (v27 - (unsigned int)v4));
  }
  memset_0((void *)(v26 + 112 * v4), 0, 0x70uLL);
  if ( !Menus::ApplyMenuItemOperation(v10, v14, v26 + 112 * v4, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v29, v30);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v31,
        *(void **)(v32 + 70528),
        3u,
        0xEu,
        0x28u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    v33 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
    if ( (unsigned int)v4 < v33 )
    {
      memmove((void *)(v26 + 112 * v4), (const void *)(v28 + 112), 112LL * (v33 - (unsigned int)v4));
    }
    memset_0((void *)(v26 + 112LL * *(unsigned int *)(*(_QWORD *)(v14 + 40) + 44LL)), 0, 0x70uLL);
    return 0;
  }
  result = 1;
  ++*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
  *(_DWORD *)(*(_QWORD *)(v14 + 40) + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v14 + 40) + 60LL) = 0;
  v34 = 1;
  v35 = *(_QWORD *)(v14 + 40);
  if ( *(_DWORD *)(v35 + 96) != -1 )
  {
    v34 = *(_DWORD *)(v35 + 96) + 1;
  }
  *(_DWORD *)(v35 + 96) = v34;
  return result;
}
