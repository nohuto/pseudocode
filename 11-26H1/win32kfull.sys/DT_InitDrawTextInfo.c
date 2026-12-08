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
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  int v19; // ebx
  struct tagTHREADINFO *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 result; // rax
  int v25; // ecx
  __int64 CurrentProcessWin32Process; // rax
  int TextMetricsW; // eax
  __int64 v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  __int128 v30; // [rsp+30h] [rbp-40h] BYREF
  __int128 v31; // [rsp+40h] [rbp-30h]
  __int128 v32; // [rsp+50h] [rbp-20h]
  __int64 v33; // [rsp+60h] [rbp-10h]
  int v34; // [rsp+68h] [rbp-8h]

  v33 = 0LL;
  v34 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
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
  if ( !(unsigned int)GreGetDCPoint(a1, 1LL, (__int64)&v29) )
  {
    return 0LL;
  }
  GreGetDCPoint(a1, 2LL, (__int64)&v28);
  *((_DWORD *)a4 + 5) = (((int)(v29 ^ v28) >> 31) & 0xFFFFFFFE) + 1;
  *((_DWORD *)a4 + 6) = (((HIDWORD(v29) ^ HIDWORD(v28)) >> 31) & 0xFFFFFFFE) + 1;
  if ( (a3 & 0x1000) != 0 || (unsigned int)IsSysFontAndDefaultMode(a1) )
  {
    DpiServerInfoForCurrentThread = (_DWORD *)GetDpiServerInfoForCurrentThread();
    v12 = DpiServerInfoForCurrentThread[9];
    v13 = DpiServerInfoForCurrentThread[15];
    v14 = DpiServerInfoForCurrentThread[18];
    UserSessionState = W32GetUserSessionState(v16, v15);
    GreGetTextCharsetInfo(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), v18);
  }
  else
  {
    TextMetricsW = GetTextMetricsW(a1, (__int64)&v30);
    v12 = v30;
    if ( TextMetricsW )
    {
      v14 = v32;
    }
    else
    {
      v14 = 0;
    }
    v13 = DWORD1(v31);
  }
  v19 = *((_DWORD *)a4 + 6) * v12;
  *((_DWORD *)a4 + 4) = 8 * v13;
  *((_DWORD *)a4 + 14) = v14;
  *((_DWORD *)a4 + 7) = v19;
  v20 = PtiCurrent();
  if ( v20 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v22, v21) + 19840) )
  {
    v23 = 0;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v23 = *(_DWORD *)(CurrentProcessWin32Process + 760) & 4;
  }
  *((_DWORD *)a4 + 15) = v23;
  if ( !v23 )
  {
    *((_QWORD *)a4 + 6) = UserTextOutWInternal;
  }
  *(struct tagRECT *)a4 = *a2;
  if ( iLeftMargin | iRightMargin )
  {
    v25 = iRightMargin * *((_DWORD *)a4 + 5);
    *(_DWORD *)a4 += iLeftMargin * *((_DWORD *)a4 + 5);
    *((_DWORD *)a4 + 10) = v25;
    *((_DWORD *)a4 + 2) -= v25;
  }
  else
  {
    *((_DWORD *)a4 + 10) = 0;
  }
  result = 1LL;
  *((_QWORD *)a4 + 4) = (unsigned int)(*((_DWORD *)a4 + 5) * (*((_DWORD *)a4 + 2) - *(_DWORD *)a4));
  return result;
}
