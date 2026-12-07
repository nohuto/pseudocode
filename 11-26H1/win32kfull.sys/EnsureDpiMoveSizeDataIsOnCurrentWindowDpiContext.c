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

void __fastcall EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(
        struct MOVESIZEDATA *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  __int64 *v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // edi
  char v10; // r14
  char v11; // r12
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // r12
  char v19; // r13
  int v20; // r14d
  int v21; // edi
  int v22; // esi
  int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edi
  int v29; // esi
  char v30; // bl
  char v31; // r14
  __int64 v32; // rax
  __int64 v33; // [rsp+40h] [rbp-29h]
  __int64 v34; // [rsp+48h] [rbp-21h]
  __int64 v35; // [rsp+50h] [rbp-19h]
  unsigned int *v36[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v37; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v38; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+E0h] [rbp+77h] BYREF

  v4 = *((_DWORD *)a1 + 70);
  v6 = (__int64 *)*((_QWORD *)a1 + 2);
  v37 = v4;
  v7 = *(_DWORD *)(v6[5] + 288);
  v38 = v7;
  if ( v4 != v7 && (*(_BYTE *)(v6[5] + 288) & 0xF) == 3 )
  {
    v8 = v4 >> 8;
    *((_DWORD *)a1 + 70) = v7;
    v9 = v7 >> 8;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *v6;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v12,
        v9 & 0x1FF,
        v8 & 0x1FF);
    }
    v14 = *((_QWORD *)a1 + 2);
    *(_OWORD *)((char *)a1 + 120) = *(_OWORD *)(*(_QWORD *)(v14 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 24) = *(_OWORD *)(*(_QWORD *)(v14 + 40) + 88LL);
    *(_OWORD *)((char *)a1 + 56) = *(_OWORD *)(*(_QWORD *)(v14 + 40) + 88LL);
    xxxGetMinMaxTrackInfo(a1);
    v39 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 256LL));
    v36[0] = &v37;
    v36[1] = (unsigned int *)&v39;
    v36[2] = &v38;
    LogicalToPhysicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v37, (__int64)&v39);
    PhysicalToLogicalDPIRect((__int64)a1 + 136, (__int64)a1 + 136, v38, (__int64)&v39);
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *((_DWORD *)a1 + 35);
      v21 = *((_DWORD *)a1 + 37);
      v22 = *((_DWORD *)a1 + 34);
      v23 = *((_DWORD *)a1 + 36);
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
      LODWORD(v35) = v23;
      LODWORD(v34) = v20;
      LODWORD(v33) = v22;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v24 + 70528),
        4u,
        1u,
        0x60u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v33,
        v34,
        v35,
        v21,
        v23 - v22,
        v21 - v20);
    }
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v36, (__int64)a1 + 252);
    lambda_dcff6b42735babe5bbfdec74d1bb422f_::operator()(v36, (__int64)a1 + 188);
    if ( *((_DWORD *)a1 + 44) == 9 )
    {
      v28 = *((_DWORD *)a1 + 30) - *((_DWORD *)a1 + 63);
      v29 = *((_DWORD *)a1 + 31) - *((_DWORD *)a1 + 64);
      *((_DWORD *)a1 + 43) = v29;
      *((_DWORD *)a1 + 42) = v28;
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26, v27);
        LODWORD(v34) = v29;
        LODWORD(v33) = v28;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70528),
          4u,
          1u,
          0x61u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v33,
          v34);
      }
    }
  }
}
