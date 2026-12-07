/*
 * XREFs of ?CreateInstance@CTouchpadAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 * Callers:
 *     CTouchpadAcceleration_CreateInstance
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchpadAcceleration::CreateInstance(struct CDeviceAcceleration **a1, int a2)
{
  char *v4; // rax
  __int64 v5; // rdx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax

  *a1 = 0LL;
  v4 = (char *)Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1667449188LL);
  if ( v4 )
  {
    v4[8] = 0;
    *((_OWORD *)v4 + 1) = 0LL;
    *a1 = (struct CDeviceAcceleration *)v4;
    *((_OWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *(_OWORD *)(v4 + 56) = 0LL;
    *(_OWORD *)(v4 + 72) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *(_QWORD *)v4 = &CTouchpadAcceleration::`vftable';
    *((_DWORD *)v4 + 24) = a2;
    return 0LL;
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70512),
        2u,
        0xEu,
        0xBu,
        &WPP_a902e0985d9333582338082e4651e4a1_Traceguids);
    }
    return 3221225495LL;
  }
}
