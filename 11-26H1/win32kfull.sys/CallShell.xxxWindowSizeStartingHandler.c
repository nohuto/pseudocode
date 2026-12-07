/*
 * XREFs of ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 */

void __fastcall CallShell::xxxWindowSizeStartingHandler(CallShell *this, struct tagWND *a2)
{
  int v2; // ebx
  __int64 v4; // rax
  char v5; // r8
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // ax
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // ecx
  char v14; // di
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 v17; // [rsp+20h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-88h] BYREF
  int v19; // [rsp+58h] [rbp-80h]
  _BYTE v20[16]; // [rsp+60h] [rbp-78h] BYREF
  int v21; // [rsp+70h] [rbp-68h]
  int v22; // [rsp+74h] [rbp-64h]
  int v23; // [rsp+78h] [rbp-60h]
  int v24; // [rsp+7Ch] [rbp-5Ch]

  v2 = (int)a2;
  memset_0(&v18, 0, 0x68uLL);
  v18 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 2);
  v19 = 2;
  v21 = v2;
  v5 = *(_BYTE *)(*(_QWORD *)(v4 + 464) + 404LL);
  v6 = (4 * (v5 & 1)) | 1;
  if ( (v5 & 0x10) == 0 )
  {
    v6 = 4 * (v5 & 1);
  }
  v7 = v6 | 2;
  if ( (v5 & 4) == 0 )
  {
    v7 = v6;
  }
  v22 = v7;
  v8 = PtiCurrent();
  TransformRectBetweenCoordinateSpaces(
    (__int64)v20,
    *((_QWORD *)this + 5) + 88LL,
    *(_QWORD *)(*((_QWORD *)v8 + 61) + 5480LL),
    (__int64)this);
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v18, 0) )
  {
    v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 704LL);
    if ( v12 )
    {
      v13 = v23;
      *(_DWORD *)(v12 + 380) = v24;
      *(_DWORD *)(v12 + 376) = v13;
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_Dq(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 70528),
          v17,
          1u,
          0x1Bu,
          (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
      }
    }
  }
}
