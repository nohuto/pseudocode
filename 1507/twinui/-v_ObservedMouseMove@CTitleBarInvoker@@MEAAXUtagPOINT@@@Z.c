/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18024E010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18024D6E4 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18024D750 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18024D788 (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  unsigned int v5; // ecx
  CEdgeInvoker *v6; // rcx
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v4 = (const RECT *)((char *)this + 60);
    v5 = *((_DWORD *)this + 12) * (*((_DWORD *)this + 18) - *((_DWORD *)this + 16));
    rc = *v4;
    rc.top = HIDWORD(*(_QWORD *)&v4->left) + v5 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v6);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this
                                                                                                  + 56LL))(
        this,
        0LL,
        0LL,
        1LL,
        0LL,
        *(_QWORD *)&rc.left,
        *(_QWORD *)&rc.right);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer((UINT *)this);
    }
  }
}
