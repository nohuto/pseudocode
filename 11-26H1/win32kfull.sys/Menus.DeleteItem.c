/*
 * XREFs of Menus::DeleteItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     memset_0
 *     Menus::DestroyMenuTree
 *     Menus::FreeMenuItemResources
 *     Menus::ShrinkMenuItemCapacity
 *     Menus::UpdateCloseButtonIfNeeded
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdDD
 */

char __fastcall Menus::DeleteItem(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  char v6; // si
  char v7; // bp
  char v8; // di
  __int64 UserSessionState; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r10
  char v25; // bp
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  int v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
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
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x29u,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v4);
  }
  v10 = *((_QWORD *)PtiCurrent() + 61);
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x20u);
  v14 = v11;
  if ( v11
    && (v15 = *(_QWORD *)(v11 + 88), v16 = *(_QWORD *)(v11 + 40), *(_DWORD *)(v16 + 96) == v30)
    && (unsigned int)v4 < *(_DWORD *)(v16 + 44)
    && v15 )
  {
    v17 = v15 + 112 * v4;
    v18 = *(_QWORD *)(v17 + 104);
    v19 = *(_DWORD *)(v17 + 8);
    if ( v18 )
    {
      v20 = HMValidateHandleWithDescriptor(v18, 0x18u, 0x20u);
      if ( v20 && a4 )
      {
        Menus::DestroyMenuTree(v20);
      }
      *(_QWORD *)(v17 + 104) = 0LL;
    }
    Menus::FreeMenuItemResources(v10, v15 + 112 * v4);
    v21 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
    if ( (unsigned int)v4 < v21 - 1 )
    {
      memmove(
        (void *)(v15 + 112 * v4),
        (const void *)(v15 + 112LL * (unsigned int)(v4 + 1)),
        112LL * (unsigned int)(v21 - v4 - 1));
    }
    memset_0((void *)(v15 + 112LL * (unsigned int)--*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL)), 0, 0x70uLL);
    v22 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 64LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v14 + 40) + 60LL) = 0;
    v23 = *(_QWORD *)(v14 + 40);
    if ( *(_DWORD *)(v23 + 96) != -1 )
    {
      v22 = (unsigned int)(*(_DWORD *)(v23 + 96) + 1);
    }
    *(_DWORD *)(v23 + 96) = v22;
    Menus::UpdateCloseButtonIfNeeded(v14, v19, v22);
    Menus::ShrinkMenuItemCapacity(v10, v14);
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v6, v25, *(void **)(v26 + 70528), v27, v28, 0x2Au, v29);
    }
    return 0;
  }
}
