/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  unsigned int v5; // ecx
  CEdgeInvoker *v6; // rcx
  RECT rc; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 80) )
  {
    v4 = (const RECT *)((char *)this + 84);
    v5 = *((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22));
    rc = *v4;
    rc.top = HIDWORD(*(_QWORD *)&v4->left) + v5 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v6);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer((UINT *)this);
    }
  }
}
