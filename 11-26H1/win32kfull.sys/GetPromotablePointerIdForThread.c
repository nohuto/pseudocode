/*
 * XREFs of GetPromotablePointerIdForThread
 * Callers:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     NtUserConvertPrimaryPointerToMouseDrag
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall GetPromotablePointerIdForThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 *v5; // rbx
  unsigned __int16 v6; // si
  int v7; // ebp
  __int64 UserSessionState; // rax
  __int64 ThreadPointerData; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  char v13; // bl
  char v14; // di
  __int64 v15; // rax
  char v16; // [rsp+80h] [rbp+8h] BYREF
  int v17; // [rsp+88h] [rbp+10h] BYREF

  v4 = a1 + 1208;
  v5 = *(__int64 **)(a1 + 1208);
  v6 = 0;
  while ( 1 )
  {
    if ( v5 == (__int64 *)v4 )
    {
      return v6;
    }
    v7 = *((unsigned __int16 *)v5 + 8);
    v17 = 0;
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                          *(_QWORD *)(UserSessionState + 3248),
                          v4,
                          (unsigned __int16)v7,
                          (__int64)&v17,
                          0LL,
                          0LL);
    v16 = 0;
    v10 = ThreadPointerData;
    if ( ThreadPointerData )
    {
      if ( v17 != 5 )
      {
        v11 = W32GetUserSessionState(a1, a2, a3, a4);
        if ( (unsigned int)CTouchProcessor::IsPointerInContact(*(_QWORD *)(v11 + 3248), v10, (__int64)&v16) )
        {
          break;
        }
      }
    }
LABEL_7:
    v5 = (__int64 *)*v5;
  }
  if ( v16 )
  {
    v6 = v7;
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v13 = 0;
  }
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 70528),
      3u,
      0xAu,
      0xAu,
      (GUID *)&WPP_0deed33d35213a19a28cc52411de15c2_Traceguids,
      v7);
  }
  return 0LL;
}
