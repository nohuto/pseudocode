/*
 * XREFs of ?Unlock@CLock@@QEAAXXZ @ 0x1800CF610
 * Callers:
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98 (-CloseConnection@CHttpRequest@@IEAAXXZ.c)
 *     ??1CLock@@QEAA@XZ @ 0x1800CF4C4 (--1CLock@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLock::Unlock(CLock *this)
{
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 14) )
    {
      LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 5));
      _InterlockedDecrement((volatile signed __int32 *)this + 14);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_2948b4c8fc9af1a69bd1a6a16028fc6d_Traceguids);
  }
}
