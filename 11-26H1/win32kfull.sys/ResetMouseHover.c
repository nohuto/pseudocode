/*
 * XREFs of ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     TrackMouseEvent
 * Callees:
 *     InternalSetTimer
 *     UserSetLastError
 */

void __fastcall ResetMouseHover(struct tagDESKTOP *a1, struct tagPOINT a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  LONG x; // ebx
  unsigned int v6; // esi
  __int64 CurrentProcessWin32Process; // rax
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ebx
  LONG y; // [rsp+5Ch] [rbp+14h]

  y = a2.y;
  v4 = *((_QWORD *)a1 + 24);
  x = a2.x;
  v6 = *((_DWORD *)a1 + 55);
  if ( v4 && (*(_BYTE *)(_HMPheFromObject(v4) + 25) & 1) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( CurrentProcessWin32Process == *(_QWORD *)(*(_QWORD *)(v4 + 16) + 456LL) )
    {
      InternalSetTimer(v4, 65530LL, v6, (__int64)xxxSystemTimerProc, 0, 2);
    }
    else
    {
      UserSetLastError(5);
    }
  }
  v9 = y
     + (*(_DWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))W32GetUserSessionState)(a1, a2, a3, a4)
                  + 17288) >> 1);
  v14 = x + (*(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 17284) >> 1);
  v19 = *(_DWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 17288) >> 1;
  v20 = y - v19;
  v24 = x - (*(_DWORD *)(W32GetUserSessionState(v19, v21, v22, v23) + 17284) >> 1);
  *((_DWORD *)a1 + 54) = v9;
  *((_DWORD *)a1 + 51) = v24;
  *((_DWORD *)a1 + 52) = v20;
  *((_DWORD *)a1 + 53) = v14;
}
