/*
 * XREFs of UserGetHwnd
 * Callers:
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     NtGdiSetPixelFormat
 * Callees:
 *     ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 *     _GetProp
 */

__int64 __fastcall UserGetHwnd(HDC a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  unsigned int v7; // edi
  __int64 v8; // rdx
  const struct tagWND *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 UserSessionState; // rax

  v7 = 0;
  GreLockVisRgnShared(a1, a2, a3, a4);
  v9 = PwndFromHDC(a1, v8);
  v12 = (__int64)v9;
  if ( v9 )
  {
    *a2 = *(_QWORD *)v9;
    UserSessionState = W32GetUserSessionState(v11, v10);
    v7 = 1;
    *a3 = GetProp(v12, *(unsigned __int16 *)(UserSessionState + 42526), 1u);
  }
  GreUnlockVisRgn(v11);
  return v7;
}
