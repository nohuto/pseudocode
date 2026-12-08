/*
 * XREFs of ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 * Callers:
 *     UnmapDesktop
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 *     _PostThreadMessage
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     UnpackAffectedThreadList
 *     WPP_RECORDER_AND_TRACE_SF_qS
 *     zzzDecomposeDesktop
 */

__int64 __fastcall DestroyDesktop(struct tagDESKTOP *a1)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // rbx
  _QWORD *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagDESKTOP **i; // rcx
  struct tagDESKTOP *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  char v16; // di
  char v17; // bp
  const unsigned __int16 *DesktopName; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax

  v2 = *((_QWORD *)a1 + 5);
  if ( (*((_DWORD *)a1 + 12) & 8) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *((_QWORD *)a1 + 1);
    if ( v6 )
    {
      v5 = *(unsigned int *)(*(_QWORD *)v6 + 64LL);
      if ( (v5 & 1) != 0 )
      {
        v7 = (void *)ReferenceDwmApiPort(v5, v4);
        if ( v7 )
        {
          zzzDecomposeDesktop(a1, 0);
          DwmNotifyChildrenAddRemove(a1, 0);
          DwmAsyncDesktopFree(v7, ***((_QWORD ***)a1 + 1));
        }
      }
    }
  }
  v8 = (_QWORD *)*((_QWORD *)a1 + 675);
  if ( v8 )
  {
    v9 = (void *)v8[1];
    if ( v9 )
    {
      Win32FreePool(v9);
      v8[1] = 0LL;
    }
    Win32FreePool(v8);
    *((_QWORD *)a1 + 675) = 0LL;
  }
  if ( a1 == *(struct tagDESKTOP **)(W32GetUserSessionState(v5, v4) + 17952) )
  {
    UnpackAffectedThreadList(v11, v10);
  }
  for ( i = (struct tagDESKTOP **)(v2 + 16); ; i = (struct tagDESKTOP **)((char *)v13 + 32) )
  {
    v13 = *i;
    if ( !*i || v13 == a1 )
    {
      break;
    }
  }
  if ( *i )
  {
    LockObjectAssignment((__int64)i, *((_QWORD *)a1 + 4));
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)a1 + 4);
  }
  v14 = *(_QWORD *)(v2 + 24);
  LockObjectAssignment((__int64)a1 + 32, *(_QWORD *)(v14 + 48));
  LockObjectAssignment(v14 + 48, (__int64)a1);
  PostThreadMessage(*(struct tagTHREADINFO **)(v14 + 16), 0x31Cu, 2uLL, 0LL);
  *((_DWORD *)a1 + 12) |= 8u;
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    DesktopName = GetDesktopName(a1, v15);
    UserSessionState = W32GetUserSessionState(v20, v19);
    WPP_RECORDER_AND_TRACE_SF_qS(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(UserSessionState + 70528),
      4u,
      8u,
      0x19u,
      (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids,
      (char)a1,
      (const char *)DesktopName);
  }
  return 1LL;
}
