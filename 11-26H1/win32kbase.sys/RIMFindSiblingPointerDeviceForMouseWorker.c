/*
 * XREFs of RIMFindSiblingPointerDeviceForMouseWorker
 * Callers:
 *     RIMCreateDev
 *     RIMFindSiblingPointerDeviceForMouse
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouseWorker(__int64 a1, _QWORD *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // r8
  unsigned int v5; // ebx
  char v6; // di
  char v7; // si
  _QWORD **v8; // r14
  _QWORD *i; // rsi
  __int64 v10; // rdx
  int v11; // eax
  __int64 UserSessionState; // rax

  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      a1);
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2462);
  }
  *a2 = 0LL;
  v8 = (_QWORD **)(W32GetUserSessionState(a1, a2, v4) + 128);
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( !*((_BYTE *)i - 5)
      && *(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64)) + 0x30) == 2 )
    {
      v11 = *(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xA8);
      if ( (v11 & 0x2000) == 0
        && (v11 & 0x400) == 0
        && (*(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xB8) & 0x80u) != 0
        && (*(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                     + 0x924) & 1) != 0 )
      {
        v10 = (unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64);
        if ( (unsigned int)RIMIsParentCommon(
                             a1,
                             v10,
                             *(_QWORD *)(v10 + 464),
                             *(_WORD *)(*(_QWORD *)(v10 + 464) + 110LL),
                             *(_WORD *)(*(_QWORD *)(v10 + 464) + 112LL)) )
        {
          RawInputManagerDeviceObjectReference(i - 2);
          *a2 = i - 2;
          return 1;
        }
      }
    }
  }
  return v5;
}
