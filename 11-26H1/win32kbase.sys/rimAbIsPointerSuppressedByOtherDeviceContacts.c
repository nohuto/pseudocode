/*
 * XREFs of rimAbIsPointerSuppressedByOtherDeviceContacts
 * Callers:
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbSuppressLowerRankActivityForFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointerSuppressedByPointer
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMGetPointerInputType
 *     RIMIsPenPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_dDdddDdd
 */

__int64 __fastcall rimAbIsPointerSuppressedByOtherDeviceContacts(
        struct tagPOINTER_INFO *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  POINTER_INPUT_TYPE pointerType; // ebx
  __int64 **v11; // rax
  __int64 *v12; // xmm1_8
  POINT *v13; // rbx
  LONG x; // eax
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  POINT v20; // rax
  char pointerFlags; // r15
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // r12
  char v25; // r13
  __int64 UserSessionState; // rax
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+40h] [rbp-C8h]
  __int128 v31; // [rsp+90h] [rbp-78h] BYREF
  POINT *v32; // [rsp+A0h] [rbp-68h]
  __int64 *v33; // [rsp+A8h] [rbp-60h] BYREF
  int v34; // [rsp+B0h] [rbp-58h]
  POINT *v35; // [rsp+B8h] [rbp-50h]
  tagPOINTER_INFO v36; // [rsp+C8h] [rbp-40h] BYREF

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 329);
  }
  pointerType = a1->pointerType;
  if ( pointerType != (unsigned int)RIMGetPointerInputType(a3, v8, v9) )
  {
    v11 = RIMCmActiveContactsBeginNoButton(&v33, a3);
    v12 = v11[2];
    v31 = *(_OWORD *)v11;
    v32 = (POINT *)v12;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v33, a3);
      v13 = v32;
      if ( (__int64 *)v31 == v33 && DWORD2(v31) == v34 && v32 == v35 )
      {
        return 0LL;
      }
      x = v32[2].x;
      v15 = a4 != 0 ? 2672LL : 2432LL;
      v16 = *(_OWORD *)((char *)&v32->x + v15);
      *(_OWORD *)&v36.pointerType = *(_OWORD *)((char *)&v32[-2].x + v15);
      *(_OWORD *)&v36.sourceDevice = v16;
      v17 = *(_OWORD *)((char *)&v32[4].x + v15);
      *(_OWORD *)&v36.ptPixelLocation.x = *(_OWORD *)((char *)&v32[2].x + v15);
      *(_OWORD *)&v36.ptPixelLocationRaw.x = v17;
      v18 = *(_OWORD *)((char *)&v32[8].x + v15);
      *(_OWORD *)&v36.dwTime = *(_OWORD *)((char *)&v32[6].x + v15);
      *(_OWORD *)&v36.PerformanceCount = v18;
      if ( (x & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 350);
      }
      if ( (v13[2].x & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 351);
      }
      if ( (unsigned int)RIMCmIsContactSuppressed((__int64)&v13[-2]) )
      {
        if ( !(unsigned int)RIMIsPenPointerDevice(a3)
          || !(unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)&v13[-2]) )
        {
          goto LABEL_13;
        }
        v20 = v13[9];
        pointerFlags = LOBYTE(v36.pointerFlags) | 2;
        v36.pointerFlags |= 2u;
        v36.pointerType = 3;
        v36.ptHimetricLocation = v20;
      }
      else
      {
        pointerFlags = v36.pointerFlags;
      }
      if ( (pointerFlags & 2) != 0
        && rimAbIsPointerSuppressedByPointer(
             (struct DEVICE_OUTPUT_CONFIG *)(a2 + 156),
             a1,
             (struct DEVICE_OUTPUT_CONFIG *)(a3 + 156),
             &v36,
             (*(_DWORD *)(a2 + 368) & 8u) >> 3) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
          WPP_RECORDER_AND_TRACE_SF_dDdddDdd(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(UserSessionState + 20504),
            v27,
            v28,
            v29,
            v30);
        }
        return 1LL;
      }
LABEL_13:
      RIMCmActiveContactsNext(a3, (__int64 **)&v31);
    }
  }
  return 0LL;
}
