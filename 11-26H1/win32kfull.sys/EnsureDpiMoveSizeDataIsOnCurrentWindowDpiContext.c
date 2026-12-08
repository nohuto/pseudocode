/*
 * XREFs of ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     _lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(struct MOVESIZEDATA *a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 *v4; // rbx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // edi
  char v8; // r14
  char v9; // r12
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  char v14; // r12
  char v15; // r13
  int v16; // r14d
  int v17; // edi
  int v18; // esi
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // edi
  int v23; // esi
  char v24; // bl
  char v25; // r14
  __int64 v26; // rax
  __int64 v27; // [rsp+40h] [rbp-29h]
  __int64 v28; // [rsp+48h] [rbp-21h]
  __int64 v29; // [rsp+50h] [rbp-19h]
  unsigned int *v30[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v31; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+E0h] [rbp+77h] BYREF

  v2 = *((_DWORD *)a1 + 70);
  v4 = (__int64 *)*((_QWORD *)a1 + 2);
  v31 = v2;
  v5 = *(_DWORD *)(v4[5] + 288);
  v32 = v5;
  if ( v2 != v5 && (*(_BYTE *)(v4[5] + 288) & 0xF) == 3 )
  {
    v6 = v2 >> 8;
    *((_DWORD *)a1 + 70) = v5;
    v7 = v5 >> 8;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *v4;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v10,
        v7 & 0x1FF,
        v6 & 0x1FF);
    }
    v12 = *((_QWORD *)a1 + 2);
    *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 24) = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 56) = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 88LL);
    xxxGetMinMaxTrackInfo(a1);
    v33 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 256LL));
    v30[0] = &v31;
    v30[1] = (unsigned int *)&v33;
    v30[2] = &v32;
    LogicalToPhysicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v31, (__int64)&v33);
    PhysicalToLogicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v32, (__int64)&v33);
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *((_DWORD *)a1 + 35);
      v17 = *((_DWORD *)a1 + 37);
      v18 = *((_DWORD *)a1 + 34);
      v19 = *((_DWORD *)a1 + 36);
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      LODWORD(v29) = v19;
      LODWORD(v28) = v16;
      LODWORD(v27) = v18;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v20 + 70528),
        4u,
        1u,
        0x60u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v27,
        v28,
        v29,
        v17,
        v19 - v18,
        v17 - v16);
    }
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v30, (__int64)a1 + 252);
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v30, (__int64)a1 + 188);
    if ( *((_DWORD *)a1 + 44) == 9 )
    {
      v22 = *((_DWORD *)a1 + 30) - *((_DWORD *)a1 + 63);
      v23 = *((_DWORD *)a1 + 31) - *((_DWORD *)a1 + 64);
      *((_DWORD *)a1 + 43) = v23;
      *((_DWORD *)a1 + 42) = v22;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
        LODWORD(v28) = v23;
        LODWORD(v27) = v22;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70528),
          4u,
          1u,
          0x61u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v27,
          v28);
      }
    }
  }
}
