/*
 * XREFs of ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800C6EB4
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x1800C70D8 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 */

__int64 __fastcall CHttpRequest::SendRequest(CHttpRequest *this, const WCHAR *a2, DWORD a3, __int16 a4)
{
  const WCHAR *pwszPassword; // r15
  int v5; // ebp
  signed int LastError; // eax
  int AsyncCompletion; // ebx
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  DWORD v14; // r8d
  const WCHAR *v15; // rdx
  BOOL v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  signed int v20; // eax
  signed int v21; // eax

  pwszPassword = (const WCHAR *)((char *)this + 328);
  v5 = 0;
  while ( 1 )
  {
    if ( *pwszPassword && *((_QWORD *)this + 39) && *((_DWORD *)this + 81) && (a4 & 0x100) == 0 )
    {
      if ( !WinHttpSetCredentials(*((HINTERNET *)this + 2), 0, 2u, *((LPCWSTR *)this + 39), pwszPassword, 0LL) )
      {
        LastError = GetLastError();
        AsyncCompletion = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          AsyncCompletion = LastError;
        if ( AsyncCompletion >= 0 )
          AsyncCompletion = -2147467259;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          return (unsigned int)AsyncCompletion;
        v13 = 39;
        goto LABEL_41;
      }
    }
    else if ( (a4 & 0x210) != 0
           && (a4 & 0x100) == 0
           && !WinHttpSetCredentials(*((HINTERNET *)this + 2), 0, 0x10u, 0LL, 0LL, 0LL) )
    {
      v21 = GetLastError();
      AsyncCompletion = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        AsyncCompletion = v21;
      if ( AsyncCompletion >= 0 )
        AsyncCompletion = -2147467259;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        return (unsigned int)AsyncCompletion;
      v13 = 40;
LABEL_41:
      WPP_SF_D(v12[2], v13, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, AsyncCompletion);
      return (unsigned int)AsyncCompletion;
    }
    CHttpRequest::EnterWinHttpRequest(this);
    if ( a2 && *a2 )
    {
      v14 = -1;
      v15 = a2;
    }
    else
    {
      v14 = 0;
      v15 = 0LL;
    }
    v16 = WinHttpSendRequest(*((HINTERNET *)this + 2), v15, v14, 0LL, 0, a3, (DWORD_PTR)this);
    CHttpRequest::LeaveWinHttpRequest(this);
    if ( v16 )
    {
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((void **)this, v17, v18, v19);
      goto LABEL_26;
    }
    v20 = GetLastError();
    AsyncCompletion = (unsigned __int16)v20 | 0x80070000;
    if ( v20 <= 0 )
      AsyncCompletion = v20;
    if ( AsyncCompletion >= 0 )
      break;
LABEL_26:
    if ( AsyncCompletion >= 0 )
      return (unsigned int)AsyncCompletion;
    if ( AsyncCompletion != -2147012864 )
      goto LABEL_38;
    if ( (unsigned int)++v5 >= 0x100 )
      return (unsigned int)AsyncCompletion;
  }
  AsyncCompletion = -2147467259;
LABEL_38:
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v13 = 41;
    goto LABEL_41;
  }
  return (unsigned int)AsyncCompletion;
}
