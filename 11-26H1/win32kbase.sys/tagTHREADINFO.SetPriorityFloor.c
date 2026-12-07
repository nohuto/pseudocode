/*
 * XREFs of ?SetPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_DDdd
 *     WPP_RECORDER_AND_TRACE_SF_DdddD
 */

void __fastcall tagTHREADINFO::SetPriorityFloor(__int64 a1, unsigned int a2)
{
  char v2; // r12
  __int64 v4; // rbp
  unsigned __int64 *v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rdx
  int v8; // ebp
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  char v13; // al
  char v14; // bp
  char v15; // r14
  unsigned int ThreadId; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  char v28; // [rsp+A8h] [rbp+10h]
  char v29; // [rsp+A8h] [rbp+10h]

  v2 = 1;
  if ( a2 > 1 )
  {
    goto LABEL_3;
  }
  _mm_lfence();
  v4 = a2;
  v5 = (unsigned __int64 *)(a1 + 1784);
  v6 = *((unsigned __int8 *)&unk_140269640 + 8 * a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v5, 0);
  v7 = (unsigned int)v6;
  if ( *(_BYTE *)(v6 + a1 + 1800) == 0xFF
    || (v8 = *((_DWORD *)&unk_140269640 + 2 * v4 + 1), (v8 & *(_DWORD *)(a1 + 1796)) == v8) )
  {
LABEL_3:
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)(a1 + 456), v10, v11);
    WPP_RECORDER_AND_TRACE_SF_DDdd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v28,
      *(void **)(UserSessionState + 70512),
      BugCheckParameter4,
      v26,
      0xFu,
      v27);
    v7 = v6;
  }
  *(_DWORD *)(a1 + 1796) |= v8;
  v13 = *(_BYTE *)(v7 + a1 + 1800) + 1;
  *(_BYTE *)(v7 + a1 + 1800) = v13;
  if ( v13 == 1 )
  {
    if ( *(unsigned __int16 *)(a1 + 1792) < 1 << v6 )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
        v20 = W32GetUserSessionState(v18, v17, v19);
        WPP_RECORDER_AND_TRACE_SF_dD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v20 + 70512),
          4u,
          0xDu,
          0x10u,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
          v6,
          ThreadId);
      }
      PsAdjustWin32kPriorityFloor(*(_QWORD *)a1, (unsigned int)v6);
    }
    *(_WORD *)(a1 + 1792) |= 1 << v6;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    v24 = W32GetUserSessionState(v22, v21, v23);
    WPP_RECORDER_AND_TRACE_SF_DdddD(
      WPP_GLOBAL_Control->Logger,
      v2,
      v29,
      *(void **)(v24 + 70512),
      BugCheckParameter4,
      v26,
      0x11u,
      v27);
  }
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
}
