/*
 * XREFs of GetHidReportDescriptor @ 0x180039C04
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x18003CC88 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180012C3C (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdiDd @ 0x180023EE4 (WPP_RECORDER_AND_TRACE_SF_qdiDd.c)
 *     HidpCallDriverSynchronous @ 0x18003D1F0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHidReportDescriptor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r14
  void *Pool2; // r13
  char v7; // bl
  __int64 v8; // rax
  int v9; // edx
  unsigned int v10; // r14d
  char v11; // dl
  char v12; // dl
  PDEVICE_OBJECT v13; // rcx
  bool v14; // bl
  int v16; // [rsp+20h] [rbp-88h]
  int v17; // [rsp+28h] [rbp-80h]
  int v18; // [rsp+30h] [rbp-78h]
  __int16 v19; // [rsp+30h] [rbp-78h]
  int v20; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+40h] [rbp-68h]
  char v22; // [rsp+48h] [rbp-60h]
  __int64 v23; // [rsp+B8h] [rbp+10h]
  int v24; // [rsp+C0h] [rbp+18h]

  v23 = a2;
  v3 = (unsigned int)a3;
  v4 = a2;
  if ( !(_DWORD)a3 )
  {
    v10 = -1073741668;
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v22 = -100;
    v21 = *(_QWORD *)a1;
    v19 = 14;
LABEL_50:
    LOBYTE(a2) = v14;
    WPP_RECORDER_AND_TRACE_SF_qL(
      v13->AttachedDevice,
      a2,
      a3,
      *(_QWORD *)(a1 + 672),
      3,
      2,
      v19,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      v21,
      v22);
    return v10;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)a3, 1130654024LL);
  if ( !Pool2 )
  {
    v10 = -1073741670;
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v10;
    v22 = -102;
    v21 = *(_QWORD *)a1;
    v19 = 13;
    goto LABEL_50;
  }
  v24 = 0;
  v7 = 1;
  while ( 1 )
  {
    v8 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v4 + 112) = Pool2;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 64) = v3;
    *(_DWORD *)(v8 - 48) = 720903;
    v10 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4, a3);
    if ( (v10 & 0x80000000) != 0 )
    {
      v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v12,
          a3,
          *(_QWORD *)(a1 + 672),
          3u,
          2u,
          0xBu,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids);
    }
    else
    {
      if ( *(_QWORD *)(v23 + 56) == v3 )
      {
        *(_DWORD *)(a1 + 144) = v3;
        *(_QWORD *)(a1 + 136) = Pool2;
        return v10;
      }
      v10 = -1073741668;
      v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdiDd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          v16,
          v17,
          v18,
          v20);
      TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
    }
    if ( (unsigned int)++v24 >= 3 )
      break;
    v4 = v23;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = v7;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      a3,
      *(_QWORD *)(a1 + 672),
      3,
      2,
      12,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *(_QWORD *)a1,
      3);
  }
  ExFreePoolWithTag(Pool2, 0);
  return v10;
}
