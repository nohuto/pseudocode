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

char __fastcall Menus::DeleteItem(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // r14
  char v6; // si
  char v7; // bp
  char v8; // di
  __int64 UserSessionState; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rcx
  int v18; // r12d
  __int64 v19; // rax
  int v20; // edx
  int v21; // r8d
  __int64 v22; // r10
  char v24; // bp
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  __int64 v28; // [rsp+38h] [rbp-60h]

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
  v13 = v11;
  if ( v11
    && (v14 = *(_QWORD *)(v11 + 88), v15 = *(_QWORD *)(v11 + 40), *(_DWORD *)(v15 + 96) == a3)
    && (unsigned int)v4 < *(_DWORD *)(v15 + 44)
    && v14 )
  {
    v16 = v14 + 112 * v4;
    v17 = *(_QWORD *)(v16 + 104);
    v18 = *(_DWORD *)(v16 + 8);
    if ( v17 )
    {
      v19 = HMValidateHandleWithDescriptor(v17, 0x18u, 0x20u);
      if ( v19 && a4 )
      {
        Menus::DestroyMenuTree(v19);
      }
      *(_QWORD *)(v16 + 104) = 0LL;
    }
    Menus::FreeMenuItemResources(v10, v14 + 112 * v4);
    v20 = *(_DWORD *)(*(_QWORD *)(v13 + 40) + 44LL);
    if ( (unsigned int)v4 < v20 - 1 )
    {
      memmove(
        (void *)(v14 + 112 * v4),
        (const void *)(v14 + 112LL * (unsigned int)(v4 + 1)),
        112LL * (unsigned int)(v20 - v4 - 1));
    }
    memset_0((void *)(v14 + 112LL * (unsigned int)--*(_DWORD *)(*(_QWORD *)(v13 + 40) + 44LL)), 0, 0x70uLL);
    v21 = 1;
    *(_DWORD *)(*(_QWORD *)(v13 + 40) + 64LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v13 + 40) + 60LL) = 0;
    v22 = *(_QWORD *)(v13 + 40);
    if ( *(_DWORD *)(v22 + 96) != -1 )
    {
      v21 = *(_DWORD *)(v22 + 96) + 1;
    }
    *(_DWORD *)(v22 + 96) = v21;
    Menus::UpdateCloseButtonIfNeeded(v13, v18);
    Menus::ShrinkMenuItemCapacity(v10, v13);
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
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v6, v24, *(void **)(v25 + 70528), v26, v27, 0x2Au, v28);
    }
    return 0;
  }
}
