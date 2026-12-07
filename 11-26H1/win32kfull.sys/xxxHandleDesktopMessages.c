/*
 * XREFs of ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callers:
 *     xxxDesktopThread
 * Callees:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 */

__int64 __fastcall xxxHandleDesktopMessages(struct tagTHREADINFO *a1, struct tagTERMINAL *a2)
{
  char v4; // bl
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v9; // edx
  __int64 v10; // r8
  UINT message; // eax
  unsigned int v12; // ebp
  char v13; // di
  __int64 UserSessionState; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-68h]
  struct tagMSG v16; // [rsp+50h] [rbp-38h] BYREF

  memset(&v16, 0, sizeof(v16));
  v4 = 1;
  while ( 1 )
  {
    LODWORD(v15) = 1;
    if ( !(unsigned int)xxxInternalGetMessage(&v16, 0LL, 0, 0, v15, 0) )
    {
      return 1LL;
    }
    if ( a2 == (struct tagTERMINAL *)(W32GetUserSessionState(v6, v5, v7) + 69896) )
    {
      message = v16.message;
      if ( v16.message != 18 )
      {
        goto LABEL_6;
      }
      xxxCleanupMotherDesktopWindow(a2);
    }
    message = v16.message;
    if ( v16.message == 18 )
    {
      v12 = *((_DWORD *)a1 + 233);
      if ( v12 <= 1 )
      {
        break;
      }
    }
LABEL_6:
    if ( message == 796 )
    {
      if ( v16.wParam == 2 )
      {
        DestroyPendingDesktops(a1, a2);
      }
    }
    else
    {
      xxxDispatchMessage(&v16);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v13,
      *(void **)(UserSessionState + 70528),
      4u,
      8u,
      0x16u,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
      v12);
  }
  return 0LL;
}
