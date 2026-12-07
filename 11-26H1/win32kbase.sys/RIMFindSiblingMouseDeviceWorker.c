/*
 * XREFs of RIMFindSiblingMouseDeviceWorker
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMFindSiblingMouseDeviceWorker(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  char v7; // di
  char v8; // si
  __int64 UserSessionState; // rax
  _QWORD **v10; // r14
  _QWORD *i; // rsi
  __int64 v12; // rdx
  int v13; // eax

  v6 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x50u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      a2);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2390);
  }
  *a3 = 0LL;
  v10 = (_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 128);
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    if ( !*((_BYTE *)i - 5)
      && !*(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                    + 0x30) )
    {
      v13 = *(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xA8);
      if ( (v13 & 0x2000) == 0
        && (v13 & 0x400) == 0
        && (*(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                     + 0x924) & 1) != 0 )
      {
        v12 = (unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64);
        if ( (unsigned int)RIMIsParentCommon(a2, v12, a1, *(_WORD *)(v12 + 890), *(_WORD *)(v12 + 892)) )
        {
          RawInputManagerDeviceObjectReference(i - 2);
          *a3 = i - 2;
          return 1;
        }
      }
    }
  }
  return v6;
}
