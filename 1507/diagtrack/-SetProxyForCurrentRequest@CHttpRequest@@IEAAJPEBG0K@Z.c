/*
 * XREFs of ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x1800C6DA4
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x1800C70D8 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 */

__int64 __fastcall CHttpRequest::SetProxyForCurrentRequest(
        HINTERNET *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  void *v5; // rcx
  signed int v6; // eax
  signed int v7; // ebx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  BOOL v10; // ebx
  signed int LastError; // eax
  int Buffer; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v14; // [rsp+28h] [rbp-20h]
  const unsigned __int16 *v15; // [rsp+30h] [rbp-18h]

  Buffer = a4;
  v14 = a2;
  v5 = *this;
  v15 = a3;
  if ( WinHttpSetOption(v5, 0x26u, &Buffer, 0x18u) )
  {
    CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
    v10 = WinHttpSetOption(this[2], 0x26u, &Buffer, 0x18u);
    CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
    if ( v10 )
      return 0;
    LastError = GetLastError();
    v7 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v7 = LastError;
    if ( v7 >= 0 )
      v7 = -2147467259;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 38;
      goto LABEL_17;
    }
  }
  else
  {
    v6 = GetLastError();
    v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v7 = v6;
    if ( v7 >= 0 )
      v7 = -2147467259;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 37;
LABEL_17:
      WPP_SF_D(v8[2], v9, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v7);
    }
  }
  return (unsigned int)v7;
}
