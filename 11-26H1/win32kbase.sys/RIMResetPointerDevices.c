/*
 * XREFs of RIMResetPointerDevices
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMEndAllActiveContacts
 *     RIMLockExclusive
 *     RIMSuppressAllActiveContacts
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMResetPointerDevices(char *a1, __int64 a2)
{
  int v2; // r14d
  char v4; // bl
  char v5; // di
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 i; // rdi
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  __int64 UserSessionState; // rax
  char v19; // di
  char v20; // bp
  __int64 v21; // rax
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  Object = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x90u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v7 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &Object);
  if ( v7 >= 0 )
  {
    v9 = (unsigned __int64 *)Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v9 + 81) || *((_BYTE *)v9 + 82) )
    {
      v7 = -1073741637;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 20504),
          3u,
          1u,
          0x91u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive(v9 + 95);
      for ( i = v9[53]; i; i = *(_QWORD *)(i + 40) )
      {
        if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
        {
          if ( v2 == 1 )
          {
            RIMSuppressAllActiveContacts((struct RawInputManagerObject *)v9, *(_QWORD *)(i + 480), 0x800u);
          }
          else
          {
            if ( v2 )
            {
              v7 = -1073741811;
              break;
            }
            RIMEndAllActiveContacts((struct RawInputManagerObject *)v9, *(_QWORD *)(i + 480), 0LL, v12);
          }
        }
      }
      RIMUnlockExclusive(v9 + 95);
    }
    RIMUnlockExclusive(v9 + 13);
    ObfDereferenceObject(v9);
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 20504),
      4u,
      1u,
      0x92u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
