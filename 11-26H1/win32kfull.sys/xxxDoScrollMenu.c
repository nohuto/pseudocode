/*
 * XREFs of xxxDoScrollMenu
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     CalcSBStuff
 *     GetAppCompatFlags
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_Dqq
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqldd
 *     xxxSBTrackInit
 *     xxxTrackPopupMenuEx
 */

_QWORD *__fastcall xxxDoScrollMenu(struct tagWND *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v7; // rdx
  char v8; // di
  char v9; // r15
  char v10; // r12
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  char v14; // r14
  __int64 v15; // rax
  char v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rax
  struct tagMENU *ScrollMenu; // rax
  __int64 v20; // rdx
  int v21; // ebx
  __int64 v23; // [rsp+20h] [rbp-99h]
  __int64 v24; // [rsp+28h] [rbp-91h]
  __int64 v25; // [rsp+30h] [rbp-89h]
  __int64 v26; // [rsp+38h] [rbp-81h]
  __int64 v27; // [rsp+40h] [rbp-79h]
  _QWORD *v28[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v29; // [rsp+80h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+88h] [rbp-31h] BYREF
  int v31[28]; // [rsp+A0h] [rbp-19h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v28, a2);
  memset_0(v31, 0, 0x40uLL);
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    v27 = v11;
    WPP_RECORDER_AND_TRACE_SF_qqldd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      v23,
      v24,
      v25,
      v26);
  }
  if ( (int)GetAppCompatFlags(0LL) >= 0 )
  {
    CalcSBStuff(a1, v31, a3);
    if ( (GetWndSBDisableFlags((__int64 *)a1, a3) & 3) == 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_QWORD *)a1;
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v16,
          *(void **)(v18 + 70528),
          3u,
          9u,
          0x43u,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v17,
          0LL);
      }
    }
    else
    {
      ScrollMenu = xxxGetScrollMenu(a1, a3);
      v29 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v28, (__int64)ScrollMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v28) )
      {
        v20 = v29;
        if ( !v29 )
        {
          v20 = *v28[0];
        }
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v20);
        v21 = xxxTrackPopupMenuEx(v28, 0x182u, (__int16)a4, SHIWORD(a4), (__int64)a1, 0LL);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        if ( v21 )
        {
          if ( (unsigned __int8)v21 == 4 )
          {
            xxxSBTrackInit(a1, a4, (a3 != 0) + 6, 2u);
          }
          else
          {
            xxxDoScroll(0LL, a1, (unsigned __int8)v21, 0, a3);
            xxxDoScroll(0LL, a1, 8u, 0, a3);
          }
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_Dqq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v14,
        *(void **)(v15 + 70528),
        v23,
        v24,
        v25,
        v26,
        v27);
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v28, v13);
}
