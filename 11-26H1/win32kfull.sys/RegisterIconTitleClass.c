/*
 * XREFs of RegisterIconTitleClass
 * Callers:
 *     NtUserGetClassInfoEx
 *     NtUserRegisterClassExWOW
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     InternalRegisterClassEx
 */

__int64 RegisterIconTitleClass()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v5; // [rsp+28h] [rbp-58h]
  int v6; // [rsp+30h] [rbp-50h]
  int v7; // [rsp+34h] [rbp-4Ch]
  void *v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  __int64 v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+78h] [rbp-8h]
  int v17; // [rsp+7Ch] [rbp-4h]

  v4[0] = 0;
  v0 = PtiCurrent();
  v6 = 0;
  v8 = hModuleWin;
  v9 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v4[1] = 0;
  v5 = 0LL;
  v7 = 0;
  v16 = 0;
  v17 = 1;
  if ( *(_QWORD *)(W32GetUserSessionState(hModuleWin, hModuleWin) + 23048) )
  {
    v10 = **(_QWORD **)(W32GetUserSessionState(v2, v1) + 23048);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = 0LL;
  v13 = 32772LL;
  v15 = 32772LL;
  result = InternalRegisterClassEx((__int64)v4, 667LL, 0x41u, 0LL);
  if ( result )
  {
    result = 1LL;
    *(_DWORD *)(*((_QWORD *)v0 + 57) + 12LL) |= 0x10000000u;
  }
  return result;
}
