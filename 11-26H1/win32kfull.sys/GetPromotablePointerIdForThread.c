/*
 * XREFs of GetPromotablePointerIdForThread
 * Callers:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     NtUserConvertPrimaryPointerToMouseDrag
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall GetPromotablePointerIdForThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 *v3; // rbx
  unsigned __int16 v4; // si
  int v5; // ebp
  __int64 UserSessionState; // rax
  __int64 ThreadPointerData; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  char v11; // bl
  char v12; // di
  __int64 v13; // rax
  char v14; // [rsp+80h] [rbp+8h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF

  v2 = a1 + 1208;
  v3 = *(__int64 **)(a1 + 1208);
  v4 = 0;
  while ( 1 )
  {
    if ( v3 == (__int64 *)v2 )
    {
      return v4;
    }
    v5 = *((unsigned __int16 *)v3 + 8);
    v15 = 0;
    UserSessionState = W32GetUserSessionState(a1, a2);
    ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                          *(_QWORD *)(UserSessionState + 3248),
                          v2,
                          (unsigned __int16)v5,
                          (__int64)&v15,
                          0LL,
                          0LL);
    v14 = 0;
    v8 = ThreadPointerData;
    if ( ThreadPointerData )
    {
      if ( v15 != 5 )
      {
        v9 = W32GetUserSessionState(a1, a2);
        if ( (unsigned int)CTouchProcessor::IsPointerInContact(*(_QWORD *)(v9 + 3248), v8, (__int64)&v14) )
        {
          break;
        }
      }
    }
LABEL_7:
    v3 = (__int64 *)*v3;
  }
  if ( v14 )
  {
    v4 = v5;
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v13 + 70528),
      3u,
      0xAu,
      0xAu,
      (GUID *)&WPP_0deed33d35213a19a28cc52411de15c2_Traceguids,
      v5);
  }
  return 0LL;
}
