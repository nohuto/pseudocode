/*
 * XREFs of ?Lock@CLock@@QEAAJXZ @ 0x1800CF5A4
 * Callers:
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5F64 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 */

__int64 __fastcall CLock::Lock(CLock *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 5));
    _InterlockedIncrement((volatile signed __int32 *)this + 14);
  }
  else
  {
    v1 = -2147019873;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_2948b4c8fc9af1a69bd1a6a16028fc6d_Traceguids);
  }
  return v1;
}
