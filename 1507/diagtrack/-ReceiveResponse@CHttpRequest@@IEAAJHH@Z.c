/*
 * XREFs of ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x1800C578C (WPP_SF_Dd.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x1800CFE54 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall CHttpRequest::ReceiveResponse(HINTERNET *this, int a2, DWORD a3)
{
  void *v5; // r12
  unsigned __int16 *v6; // r13
  int v7; // r14d
  BOOL v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r9d
  signed int LastError; // eax
  unsigned int v13; // ebx
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  int AsyncCompletion; // eax
  BOOL v18; // ebx
  void *v19; // rcx
  DWORD v20; // eax
  DWORD v21; // eax
  void *v22; // rcx
  DWORD v23; // eax
  void *v24; // rcx
  DWORD v25; // eax
  int v26; // eax
  DWORD v27; // eax
  int v28; // eax
  signed int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  DWORD lpdwBufferLength[2]; // [rsp+38h] [rbp-38h] BYREF
  DWORD v34; // [rsp+40h] [rbp-30h] BYREF
  DWORD dwBufferLength; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD v36; // [rsp+48h] [rbp-28h] BYREF
  int v37; // [rsp+4Ch] [rbp-24h]
  _FILETIME FileTime; // [rsp+50h] [rbp-20h] BYREF
  SYSTEMTIME Buffer; // [rsp+58h] [rbp-18h] BYREF

  v36 = a3;
  dwBufferLength = 0;
  v34 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 1;
  v37 = 1;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v8 = WinHttpReceiveResponse(this[2], 0LL);
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( !v8 )
  {
    LastError = GetLastError();
    v13 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v13 = LastError;
    if ( (v13 & 0x80000000) == 0 )
      v13 = -2147467259;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v15 = 74;
      v16 = v13;
LABEL_9:
      WPP_SF_D(v14[2], v15, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v16);
      return v13;
    }
    return v13;
  }
  AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this, v9, v10, v11);
  v13 = AsyncCompletion;
  if ( AsyncCompletion >= 0 )
  {
    dwBufferLength = 4;
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    v18 = WinHttpQueryHeaders(this[2], 0x20000013u, 0LL, this + 108, &dwBufferLength, 0LL);
    if ( v18 )
    {
      if ( a2 )
      {
        v19 = this[2];
        lpdwBufferLength[0] = 16;
        v18 = WinHttpQueryHeaders(v19, 0x4000000Bu, 0LL, &Buffer, lpdwBufferLength, 0LL);
        if ( v18 )
        {
          if ( !SystemTimeToFileTime(&Buffer, &FileTime)
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v21 = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Du,
              (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
              v21);
          }
          *(_FILETIME *)lpdwBufferLength = FileTime;
          this[112] = (HINTERNET)FileTime;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v20 = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Cu,
              (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
              v20);
          }
          v18 = 1;
        }
      }
      if ( v36 )
      {
        v22 = this[2];
        v36 = 4;
        if ( !WinHttpQueryHeaders(v22, 0x20000024u, 0LL, this + 113, &v36, 0LL)
          && GetLastError() != 12150
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v23 = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Eu,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            v23);
        }
        v24 = this[2];
        lpdwBufferLength[0] = 0;
        if ( WinHttpQueryHeaders(v24, 0x36u, 0LL, 0LL, lpdwBufferLength, 0LL)
          || GetLastError() == 122
          && (v6 = (unsigned __int16 *)operator new(lpdwBufferLength[0] + 2LL),
              memset_0(v6, 0, lpdwBufferLength[0] + 2LL),
              WinHttpQueryHeaders(this[2], 0x36u, 0LL, v6, lpdwBufferLength, 0LL)) )
        {
          v26 = CString::Attach((CString *)(this + 116), v6);
          if ( v26 >= 0 )
          {
            v37 = 0;
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x50u,
              (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
              v26);
          }
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v25 = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            v25);
        }
        v18 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, 0LL, &v34, 0LL);
        if ( !v18 )
        {
          if ( GetLastError() != 122
            || (v5 = operator new(v34 + 2LL),
                memset_0(v5, 0, v34 + 2LL),
                !(v18 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, v5, &v34, 0LL))) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v27 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x51u,
                (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
                v27);
            }
            v18 = 1;
            v7 = 1;
            goto LABEL_56;
          }
        }
        v28 = CString::Attach((CString *)(this + 114), (const unsigned __int16 *)v5);
        if ( v28 >= 0 )
        {
          v7 = 0;
          goto LABEL_56;
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x52u,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            v28);
      }
      v7 = 1;
    }
LABEL_56:
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( v18 )
    {
      v13 = 0;
    }
    else
    {
      v29 = GetLastError();
      v13 = (unsigned __int16)v29 | 0x80070000;
      if ( v29 <= 0 )
        v13 = v29;
      if ( (v13 & 0x80000000) == 0 )
        v13 = -2147467259;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v30, v31, v13);
    }
    if ( v5 && v7 )
      operator delete(v5);
    if ( v6 && v37 )
      operator delete(v6);
    return v13;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v15 = 75;
    v16 = AsyncCompletion;
    goto LABEL_9;
  }
  return v13;
}
