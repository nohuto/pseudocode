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
  int v8; // edx
  __int64 v9; // r8
  const struct tagWND *v10; // rax
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  __int64 v16; // r9

  v7 = 0;
  GreLockVisRgnShared(a1, a2, a3, a4);
  v10 = PwndFromHDC(a1, v8, v9);
  v14 = (__int64)v10;
  if ( v10 )
  {
    *a2 = *(_QWORD *)v10;
    UserSessionState = W32GetUserSessionState(v12, v11, v13);
    v7 = 1;
    *a3 = GetProp(v14, *(unsigned __int16 *)(UserSessionState + 42526), 1LL, v16);
  }
  GreUnlockVisRgn(v12);
  return v7;
}
