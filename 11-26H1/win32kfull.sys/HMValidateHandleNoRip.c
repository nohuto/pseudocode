/*
 * XREFs of HMValidateHandleNoRip
 * Callers:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _GetWindowIcon
 *     _RegisterClassEx
 *     DestroyWindowSmIcon
 *     DWP_GetIcon
 *     FindQMsg
 *     NtUserCsDdeUninitialize
 *     NtUserUpdateInstance
 *     xxxClientCopyImage
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxCreateWindowSmIcon
 *     xxxEventWndProc
 *     xxxMNKeyDown
 *     xxxRealDrawMenuItem
 *     xxxSetClassData
 *     xxxSetClassIcon
 *     xxxSetWindowData
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateHandleNoRip(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 *v19; // r14
  __int16 v20; // ax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v23; // rdx
  __int16 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // rax

  v3 = 0LL;
  PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v10 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
    v18 = *(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 21064) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21056);
    v19 = (__int64 *)HMPkheFromPhe(v18);
    v20 = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) == *(_WORD *)(v18 + 26) || v20 == 0x7FFF || !v20 && PsGetCurrentProcessWow64Process() )
    {
      if ( (*(_BYTE *)(v18 + 25) & 1) == 0 && *(_BYTE *)(v18 + 24) == a2 )
      {
        v3 = *v19;
      }
      v3 = (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x20000000) != 0
         ? v3 & -(__int64)((unsigned int)ValidateHandleSecure(a1, 3LL) != 0)
         : -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0) & v3;
      if ( *(char *)(v18 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
        v23 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v24 = gahti[12 * *(unsigned __int8 *)(v18 + 24) + 6];
            if ( (v24 & 2) != 0 )
            {
              v25 = (_QWORD *)v19[1];
            }
            else
            {
              if ( (v24 & 1) == 0 )
              {
                return v3;
              }
              v26 = v19[1];
              if ( !v26 )
              {
                return v3;
              }
              v25 = *(_QWORD **)(v26 + 456);
            }
            if ( v25 && v25 != v23 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v3;
}
