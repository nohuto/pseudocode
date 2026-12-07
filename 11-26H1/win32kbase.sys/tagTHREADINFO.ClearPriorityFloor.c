/*
 * XREFs of ?ClearPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPriorityFloorRequester@@YA?AW4tagThreadPriorityFloorRequester@@W4tagThreadPriorityFloor@@@Z
 *     ?GetPriorityFloorValue@@YAEW4tagThreadPriorityFloor@@@Z
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_DDdd
 *     WPP_RECORDER_AND_TRACE_SF_DdddD
 */

void __fastcall tagTHREADINFO::ClearPriorityFloor(__int64 a1, unsigned int a2)
{
  __int64 PriorityFloorValue; // rsi
  int PriorityFloorRequester; // ebp
  char v6; // r12
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  bool v11; // zf
  int v12; // edx
  unsigned __int16 v13; // ax
  unsigned int v14; // r14d
  char v15; // si
  char v16; // bp
  unsigned int ThreadId; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  char v28; // si
  char v29; // bp
  unsigned int TID; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 v36; // [rsp+28h] [rbp-80h]
  __int64 v37; // [rsp+38h] [rbp-70h]
  char v38; // [rsp+C0h] [rbp+18h]

  PriorityFloorValue = (unsigned __int8)GetPriorityFloorValue(a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1784), 0);
  if ( !*(_BYTE *)(a1 + PriorityFloorValue + 1800) )
  {
    goto LABEL_2;
  }
  PriorityFloorRequester = GetPriorityFloorRequester(a2);
  if ( (PriorityFloorRequester & *(_DWORD *)(a1 + 1796)) != PriorityFloorRequester )
  {
    goto LABEL_2;
  }
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)(a1 + 456), v8, v9);
    WPP_RECORDER_AND_TRACE_SF_DDdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v38,
      *(void **)(UserSessionState + 70512),
      BugCheckParameter4,
      v36,
      0x12u,
      v37);
  }
  *(_DWORD *)(a1 + 1796) &= ~PriorityFloorRequester;
  v11 = (*(_BYTE *)(a1 + (unsigned int)PriorityFloorValue + 1800))-- == 1;
  if ( v11 )
  {
    v12 = 1 << PriorityFloorValue;
    if ( ((1 << PriorityFloorValue) & *(unsigned __int16 *)(a1 + 1792)) == 1 << PriorityFloorValue )
    {
      v13 = *(_WORD *)(a1 + 1792) & ~(_WORD)v12;
      *(_WORD *)(a1 + 1792) = v13;
      if ( v13 < v12 )
      {
        v11 = !_BitScanReverse(&v14, v13);
        if ( v11 )
        {
          v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
            v21 = W32GetUserSessionState(v19, v18, v20);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(v21 + 70512),
              4u,
              0xDu,
              0x14u,
              (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
              ThreadId);
          }
          v22 = 0LL;
        }
        else
        {
          v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            TID = (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)a1);
            v34 = W32GetUserSessionState(v32, v31, v33);
            WPP_RECORDER_AND_TRACE_SF_dD(
              WPP_GLOBAL_Control->Logger,
              v28,
              v29,
              *(void **)(v34 + 70512),
              4u,
              0xDu,
              0x13u,
              (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
              v14,
              TID);
          }
          v22 = v14;
        }
        PsAdjustWin32kPriorityFloor(*(_QWORD *)a1, v22);
      }
      goto LABEL_21;
    }
LABEL_2:
    KeBugCheckEx(0x164u, 0x41uLL, 0LL, 0LL, 0LL);
  }
LABEL_21:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)a1);
    v27 = W32GetUserSessionState(v25, v24, v26);
    WPP_RECORDER_AND_TRACE_SF_DdddD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v23,
      *(void **)(v27 + 70512),
      BugCheckParameter4,
      v36,
      0x15u,
      v37);
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 1784), 0);
  KeLeaveCriticalRegion();
}
