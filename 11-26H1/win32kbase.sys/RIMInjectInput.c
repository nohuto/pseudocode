/*
 * XREFs of RIMInjectInput
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMInjectInput(char *a1, char *a2, __int64 a3, char *a4, unsigned int Size)
{
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r14d
  unsigned __int64 *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  PVOID v18; // r13
  char *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  char *v22; // rcx
  volatile void *v23; // r9
  char v24; // si
  char v25; // r12
  __int64 v26; // rax
  char v27; // si
  char v28; // r12
  __int64 v29; // rax
  char v30; // si
  char v31; // r15
  __int64 v32; // rax
  PVOID v34; // [rsp+50h] [rbp-58h] BYREF
  PVOID Object[2]; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 *v36; // [rsp+68h] [rbp-40h]
  unsigned __int64 *v37; // [rsp+70h] [rbp-38h]
  int v39; // [rsp+C0h] [rbp+18h]

  v39 = a3;
  v34 = 0LL;
  Object[0] = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x54u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v12 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &v34);
  if ( v12 >= 0 )
  {
    v13 = (unsigned __int64 *)v34;
    v37 = (unsigned __int64 *)((char *)v34 + 104);
    RIMLockExclusive((PULONG_PTR)v34 + 13);
    if ( *((_BYTE *)v13 + 81) || *((_BYTE *)v13 + 82) )
    {
      v12 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 20504),
          3u,
          1u,
          0x57u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v12 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
      if ( v12 >= 0 )
      {
        v18 = Object[0];
        v19 = (char *)Object[0] + 72;
        if ( !Object[0] )
        {
          v19 = 0LL;
        }
        Object[1] = v19;
        if ( (*((_DWORD *)v19 + 42) & 0x2000) != 0 )
        {
          v36 = v13 + 95;
          RIMLockExclusive(v13 + 95);
          *((_DWORD *)v19 + 60) = 0;
          v20 = *((_QWORD *)v19 + 58);
          v21 = *(unsigned __int16 *)(v20 + 44);
          if ( Size < (unsigned int)v21 )
          {
            v21 = Size;
          }
          *((_QWORD *)v19 + 31) = (unsigned int)v21;
          if ( v39 )
          {
            v23 = *(volatile void **)(v20 + 24);
            if ( &a4[v21] < a4 || (unsigned __int64)&a4[v21] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            RtlCopyVolatileMemory(v23, a4, (unsigned int)v21);
          }
          else
          {
            v22 = *(char **)(v20 + 24);
            if ( a4 != v22 )
            {
              memmove(v22, a4, (unsigned int)v21);
            }
          }
          rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v13, (struct RIMDEV *)v19, 1);
          RIMUnlockExclusive(v36);
        }
        else
        {
          v12 = -1073741811;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v24 = 0;
          }
          v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v16, v17);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              *(void **)(v26 + 20504),
              3u,
              1u,
              0x56u,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
        }
        ObfDereferenceObject(v18);
      }
    }
    RIMUnlockExclusive(v37);
    ObfDereferenceObject(v13);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 20504),
      4u,
      1u,
      0x58u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v12);
  }
  return (unsigned int)v12;
}
