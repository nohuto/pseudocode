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
  __int64 v6; // r8
  __int64 v7; // rax
  void *v8; // rbx
  __int64 v9; // r9
  __int64 v10; // r8
  _QWORD *v11; // rbx
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagDESKTOP **i; // rcx
  struct tagDESKTOP *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // edx
  __int64 v22; // r8
  char v23; // di
  char v24; // bp
  const unsigned __int16 *DesktopName; // rbx
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 UserSessionState; // rax

  v2 = *((_QWORD *)a1 + 5);
  if ( (*((_DWORD *)a1 + 12) & 8) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *((_QWORD *)a1 + 1);
    if ( v7 )
    {
      v5 = *(unsigned int *)(*(_QWORD *)v7 + 64LL);
      if ( (v5 & 1) != 0 )
      {
        v8 = (void *)ReferenceDwmApiPort(v5, v4);
        if ( v8 )
        {
          zzzDecomposeDesktop(a1, 0, v6, v9);
          DwmNotifyChildrenAddRemove(a1, 0, v10);
          DwmAsyncDesktopFree(v8, ***((_QWORD ***)a1 + 1));
        }
      }
    }
  }
  v11 = (_QWORD *)*((_QWORD *)a1 + 675);
  if ( v11 )
  {
    v12 = (void *)v11[1];
    if ( v12 )
    {
      Win32FreePool(v12);
      v11[1] = 0LL;
    }
    Win32FreePool(v11);
    *((_QWORD *)a1 + 675) = 0LL;
  }
  if ( a1 == *(struct tagDESKTOP **)(W32GetUserSessionState(v5, v4, v6) + 17952) )
  {
    UnpackAffectedThreadList(v14, v13, v15, v16);
  }
  for ( i = (struct tagDESKTOP **)(v2 + 16); ; i = (struct tagDESKTOP **)((char *)v18 + 32) )
  {
    v18 = *i;
    if ( !*i || v18 == a1 )
    {
      break;
    }
  }
  if ( *i )
  {
    LockObjectAssignment((__int64)i, *((_QWORD *)a1 + 4));
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)a1 + 4, v19);
  }
  v20 = *(_QWORD *)(v2 + 24);
  LockObjectAssignment((__int64)a1 + 32, *(_QWORD *)(v20 + 48));
  LockObjectAssignment(v20 + 48, (__int64)a1);
  PostThreadMessage(*(struct tagTHREADINFO **)(v20 + 16), 0x31Cu, 2uLL, 0LL);
  *((_DWORD *)a1 + 12) |= 8u;
  v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    DesktopName = GetDesktopName(a1, v21, v22);
    UserSessionState = W32GetUserSessionState(v27, v26, v28);
    WPP_RECORDER_AND_TRACE_SF_qS(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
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
