/*
 * XREFs of ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x1800C70D8
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_SSd @ 0x1800C5BB0 (WPP_SF_SSd_ea_1800C5BB0.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x1800C6DA4 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800C6EB4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CHttpRequest::SendRequestWithRetry(
        HINTERNET *this,
        wchar_t *a2,
        unsigned __int16 *a3,
        int a4,
        DWORD a5,
        __int16 a6)
{
  const unsigned __int16 *v10; // r8
  int v11; // r9d
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // edi
  DWORD TickCount; // ebx
  DWORD v15; // eax
  int v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  WCHAR v20[200]; // [rsp+30h] [rbp-1D8h] BYREF

  v20[0] = 0;
  while ( 1 )
  {
    if ( (a6 & 0x120) == 0x20 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids);
      v10 = 0LL;
      v11 = 1;
      v12 = 0LL;
LABEL_12:
      v13 = CHttpRequest::SetProxyForCurrentRequest(this, v12, v10, v11);
      goto LABEL_14;
    }
    if ( (a6 & 0x100) == 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)a3, a2, a3);
      v11 = a4;
      v10 = a3;
      v12 = a2;
      goto LABEL_12;
    }
    v13 = 0;
LABEL_14:
    if ( (v13 & 0x80000000) != 0 )
      break;
    TickCount = GetTickCount();
    v13 = CHttpRequest::SendRequest((CHttpRequest *)this, v20, a5, a6);
    v15 = GetTickCount();
    if ( v15 >= TickCount )
      v16 = v15 - TickCount;
    else
      v16 = v15 - TickCount - 1;
    *((_DWORD *)this + 74) = v16;
    if ( (v13 & 0x80000000) == 0 )
      return v13;
    if ( (a6 & 0x20) != 0 )
      return v13;
    if ( !a2 )
      return v13;
    v17 = -1LL;
    do
      ++v17;
    while ( a2[v17] );
    if ( !v17 )
      return v13;
    if ( v13 + 2147012894 > 0x1C )
      return v13;
    v18 = 402653217;
    if ( !_bittest(&v18, v13 + 2147012894) )
      return v13;
    a2 = wcschr(a2, 0x3Bu);
    if ( a2 )
      ++a2;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v13);
  return v13;
}
