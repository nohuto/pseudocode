/*
 * XREFs of NtUserRegisterErrorReportingDialog
 * Callers:
 *     <none>
 * Callees:
 *     ?SendAsyncSGHOSTINFO@@YAHQEAU_GHOSTINFO@@@Z
 *     IsWindowBeingDestroyed
 */

_BOOL8 __fastcall NtUserRegisterErrorReportingDialog(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  BOOL v7; // ebx
  __int64 *v8; // r8
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+24h] [rbp-34h]
  int v12; // [rsp+2Ch] [rbp-2Ch]
  int v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+34h] [rbp-24h]
  __int64 v15; // [rsp+3Ch] [rbp-1Ch]

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0;
  if ( v4 && !(unsigned int)IsWindowBeingDestroyed(v4) )
  {
    v14 = *v8;
    v11 = 0LL;
    v13 = 0;
    v15 = 0LL;
    v10 = 4;
    v12 = a2;
    v7 = SendAsyncSGHOSTINFO((struct _GHOSTINFO *const)&v10, v5);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
