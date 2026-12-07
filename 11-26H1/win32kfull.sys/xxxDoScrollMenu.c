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
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // di
  char v11; // r15
  char v12; // r12
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // r14
  __int64 v25; // rbx
  __int64 v26; // rax
  struct tagMENU *ScrollMenu; // rax
  __int64 v28; // rdx
  int v29; // ebx
  __int64 v31; // [rsp+20h] [rbp-99h]
  __int64 v32; // [rsp+28h] [rbp-91h]
  __int64 v33; // [rsp+30h] [rbp-89h]
  __int64 v34; // [rsp+38h] [rbp-81h]
  __int64 v35; // [rsp+40h] [rbp-79h]
  _QWORD *v36[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v37; // [rsp+80h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+88h] [rbp-31h] BYREF
  int v39[28]; // [rsp+A0h] [rbp-19h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v36, a2);
  memset_0(v39, 0, 0x40uLL);
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
    v35 = v13;
    WPP_RECORDER_AND_TRACE_SF_qqldd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      v31,
      v32,
      v33,
      v34);
  }
  if ( (int)GetAppCompatFlags(0LL) >= 0 )
  {
    CalcSBStuff(a1, v39, a3);
    if ( (GetWndSBDisableFlags((__int64 *)a1, a3, v20, v21) & 3) == 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(_QWORD *)a1;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v22, v23);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v24,
          *(void **)(v26 + 70528),
          3u,
          9u,
          0x43u,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v25,
          0LL);
      }
    }
    else
    {
      ScrollMenu = xxxGetScrollMenu(a1, a3);
      v37 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v36, (__int64)ScrollMenu);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v36) )
      {
        v28 = v37;
        if ( !v37 )
        {
          v28 = *v36[0];
        }
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v28);
        v29 = xxxTrackPopupMenuEx(v36, 0x182u, (__int16)a4, SHIWORD(a4), (__int64)a1, 0LL);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        if ( v29 )
        {
          if ( (unsigned __int8)v29 == 4 )
          {
            xxxSBTrackInit(a1, a4, (a3 != 0) + 6, 2u);
          }
          else
          {
            xxxDoScroll(0LL, a1, (unsigned __int8)v29, 0, a3);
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
      v10 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_Dqq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v18,
        *(void **)(v19 + 70528),
        v31,
        v32,
        v33,
        v34,
        v35);
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v36, v15);
}
