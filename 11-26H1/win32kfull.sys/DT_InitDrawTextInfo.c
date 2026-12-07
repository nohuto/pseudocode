/*
 * XREFs of ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 * Callers:
 *     DrawTextExWorker
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetTextMetricsW
 *     GetDpiServerInfoForCurrentThread
 *     GreGetTextCharsetInfo
 *     IsSysFontAndDefaultMode
 */

__int64 __fastcall DT_InitDrawTextInfo(
        __int64 a1,
        struct tagRECT *a2,
        __int16 a3,
        struct DRAWTEXTDATA *a4,
        struct tagDRAWTEXTPARAMS *a5)
{
  int iLeftMargin; // r15d
  int iRightMargin; // r12d
  _DWORD *DpiServerInfoForCurrentThread; // rax
  int v12; // ebx
  int v13; // r14d
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  int v21; // ebx
  struct tagTHREADINFO *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 result; // rax
  int v29; // ecx
  __int64 CurrentProcessWin32Process; // rax
  int TextMetricsW; // eax
  __int64 v32; // [rsp+20h] [rbp-50h] BYREF
  __int64 v33; // [rsp+28h] [rbp-48h] BYREF
  __int128 v34; // [rsp+30h] [rbp-40h] BYREF
  __int128 v35; // [rsp+40h] [rbp-30h]
  __int128 v36; // [rsp+50h] [rbp-20h]
  __int64 v37; // [rsp+60h] [rbp-10h]
  int v38; // [rsp+68h] [rbp-8h]

  v37 = 0LL;
  v38 = 0;
  v33 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a5 )
  {
    iLeftMargin = a5->iLeftMargin;
    iRightMargin = a5->iRightMargin;
  }
  else
  {
    iRightMargin = 0;
    iLeftMargin = 0;
  }
  if ( !(unsigned int)GreGetDCPoint(a1, 1LL, (__int64)&v33) )
  {
    return 0LL;
  }
  GreGetDCPoint(a1, 2LL, (__int64)&v32);
  *((_DWORD *)a4 + 5) = (((int)(v33 ^ v32) >> 31) & 0xFFFFFFFE) + 1;
  *((_DWORD *)a4 + 6) = (((HIDWORD(v33) ^ HIDWORD(v32)) >> 31) & 0xFFFFFFFE) + 1;
  if ( (a3 & 0x1000) != 0 || (unsigned int)IsSysFontAndDefaultMode(a1) )
  {
    DpiServerInfoForCurrentThread = (_DWORD *)GetDpiServerInfoForCurrentThread();
    v12 = DpiServerInfoForCurrentThread[9];
    v13 = DpiServerInfoForCurrentThread[15];
    v14 = DpiServerInfoForCurrentThread[18];
    UserSessionState = W32GetUserSessionState(v16, v15, v17, v18);
    GreGetTextCharsetInfo(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), v20);
  }
  else
  {
    TextMetricsW = GetTextMetricsW(a1, (__int64)&v34);
    v12 = v34;
    if ( TextMetricsW )
    {
      v14 = v36;
    }
    else
    {
      v14 = 0;
    }
    v13 = DWORD1(v35);
  }
  v21 = *((_DWORD *)a4 + 6) * v12;
  *((_DWORD *)a4 + 4) = 8 * v13;
  *((_DWORD *)a4 + 14) = v14;
  *((_DWORD *)a4 + 7) = v21;
  v22 = PtiCurrent();
  if ( v22 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v24, v23, v25, v26) + 19840) )
  {
    v27 = 0;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v27 = *(_DWORD *)(CurrentProcessWin32Process + 760) & 4;
  }
  *((_DWORD *)a4 + 15) = v27;
  if ( !v27 )
  {
    *((_QWORD *)a4 + 6) = UserTextOutWInternal;
  }
  *(struct tagRECT *)a4 = *a2;
  if ( iLeftMargin | iRightMargin )
  {
    v29 = iRightMargin * *((_DWORD *)a4 + 5);
    *(_DWORD *)a4 += iLeftMargin * *((_DWORD *)a4 + 5);
    *((_DWORD *)a4 + 10) = v29;
    *((_DWORD *)a4 + 2) -= v29;
  }
  else
  {
    *((_DWORD *)a4 + 10) = 0;
  }
  result = 1LL;
  *((_QWORD *)a4 + 4) = (unsigned int)(*((_DWORD *)a4 + 5) * (*((_DWORD *)a4 + 2) - *(_DWORD *)a4));
  return result;
}
