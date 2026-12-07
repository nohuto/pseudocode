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
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h]
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+34h] [rbp-4Ch]
  void *v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+78h] [rbp-8h]
  int v21; // [rsp+7Ch] [rbp-4h]

  v8[0] = 0;
  v0 = PtiCurrent();
  v10 = 0;
  v12 = hModuleWin;
  v13 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v8[1] = 0;
  v9 = 0LL;
  v11 = 0;
  v20 = 0;
  v21 = 1;
  if ( *(_QWORD *)(W32GetUserSessionState(hModuleWin, hModuleWin, v1, v2) + 23048) )
  {
    v14 = **(_QWORD **)(W32GetUserSessionState(v4, v3, v5, v6) + 23048);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0LL;
  v17 = 32772LL;
  v19 = 32772LL;
  result = InternalRegisterClassEx((__int64)v8, 667LL, 0x41u, 0LL);
  if ( result )
  {
    result = 1LL;
    *(_DWORD *)(*((_QWORD *)v0 + 57) + 12LL) |= 0x10000000u;
  }
  return result;
}
