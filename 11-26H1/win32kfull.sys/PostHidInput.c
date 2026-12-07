/*
 * XREFs of ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 * Callers:
 *     xxxProcessHidInput
 * Callees:
 *     ?DeliverRawInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@QEAUtagHIDDATA@@_N@Z
 *     AllocateHidData
 *     FreeHidData
 *     memmove
 *     PostInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall PostHidInput(struct DEVICEINFO *a1, void *Src, size_t Size, struct tagWND *a4, unsigned __int64 a5)
{
  size_t v6; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // edi
  char v10; // di
  char v11; // bl
  void *v12; // r9
  char v13; // di
  char v14; // bl
  void *v15; // r9
  __int64 HidData; // rax
  int v18; // edx
  __int64 v19; // r8
  struct tagHIDDATA *v20; // rsi
  char v21; // di
  char v22; // bl
  void *v23; // r9
  InputTransform *v24; // r13
  char v25; // di
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edx
  __int64 v29; // r8
  char v30; // bp
  __int64 v31; // rbx
  __int64 UserSessionState; // rax

  v6 = (unsigned int)Size;
  v8 = *(unsigned __int16 *)(*((_QWORD *)a1 + 58) + 44LL);
  v9 = (unsigned int)Size / v8;
  if ( (unsigned int)Size % v8 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (unsigned int)Size % v8, Size) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        0x14u,
        0xBu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  if ( !v9 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, Size) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        3u,
        0x14u,
        0xCu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  if ( (unsigned int)Size >= 0xFFFFFFF8 )
  {
    return 0LL;
  }
  HidData = AllocateHidData(*(void **)a1, 2LL, (unsigned int)(Size + 8), a5, (__int64 *)a4);
  v20 = (struct tagHIDDATA *)HidData;
  if ( !HidData )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v18, v19) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        v23,
        3u,
        0x14u,
        0xDu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids);
    }
    return 0LL;
  }
  v24 = *(InputTransform **)(HidData + 24);
  *(_DWORD *)(HidData + 80) = v8;
  *(_DWORD *)(HidData + 84) = v9;
  memmove((void *)(HidData + 88), Src, v6);
  v25 = 1;
  LOBYTE(v26) = a5 == 1;
  InputTraceLogging::RIM::DeliverRawInput(a1, v20, v26, v27);
  if ( !(unsigned int)PostInputMessage(
                        *(struct tagQ **)(*((_QWORD *)v24 + 2) + 464LL),
                        v24,
                        0xFFu,
                        a5,
                        *(_QWORD *)v20,
                        0,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        0LL,
                        0,
                        0,
                        0LL,
                        -1LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v25 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = *(_QWORD *)(*((_QWORD *)v24 + 2) + 464LL);
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v25,
        v30,
        *(void **)(UserSessionState + 70528),
        3u,
        0x14u,
        0xEu,
        &WPP_389564daa73d3146025d1b498a3f5982_Traceguids,
        a5,
        v31);
    }
    FreeHidData((__int64)v20);
    return 0LL;
  }
  return 1LL;
}
