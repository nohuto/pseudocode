/*
 * XREFs of Menus::CreateMenu
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckGrantedAccess
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall Menus::CreateMenu(unsigned __int8 a1)
{
  int v1; // ebp
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  int v5; // edx
  char v6; // bl
  char v7; // di
  void *v8; // r9
  __int64 *v9; // rax
  int v10; // edx
  __int64 v11; // r8
  char v12; // bl
  char v13; // di
  void *v14; // r9
  __int64 v16; // rdi
  char v17; // bl
  char v18; // si
  __int64 UserSessionState; // rax

  v1 = a1;
  v2 = PtiCurrent();
  v4 = (__int64)v2;
  if ( *((_QWORD *)v2 + 78) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v2 + 232), 4u) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v5, v3) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        0xEu,
        0xAu,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids);
    }
    return 0LL;
  }
  LOBYTE(v3) = 24;
  v9 = (__int64 *)HMAllocObject(v4, *(_QWORD *)(v4 + 488), v3, 112LL);
  if ( !v9 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v11) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        3u,
        0xEu,
        0xBu,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids);
    }
    return 0LL;
  }
  v16 = *v9;
  v17 = 1;
  *v9 = *v9;
  if ( (_BYTE)v1 )
  {
    *(_DWORD *)(v9[5] + 40) = 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v17 = 0;
  }
  if ( v18 || v17 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v18,
      v17,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0xCu,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      v16,
      v1);
  }
  return v16;
}
