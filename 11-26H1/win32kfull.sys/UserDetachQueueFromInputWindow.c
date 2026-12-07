/*
 * XREFs of UserDetachQueueFromInputWindow
 * Callers:
 *     UserDetachQueueFromInputWindowApiExt
 * Callees:
 *     ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

void __fastcall UserDetachQueueFromInputWindow(__int64 a1, struct IInputQueue *a2)
{
  int v3; // esi
  bool v4; // bl
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // r8
  __int64 v9; // r9

  v3 = a1;
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, (__int64)a2);
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  v5 = HMValidateHandleNoSecure(v3, 1);
  v8 = (struct tagWND *)v5;
  if ( v5 && !(unsigned int)IsWindowBeingDestroyed(v5) )
  {
    DetachInputQueueFromWindow(v8, a2, (__int64)v8, v9);
  }
  if ( !v4 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  }
}
