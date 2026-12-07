/*
 * XREFs of ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 * Callers:
 *     ?CreateInjectionDevice@@YAHXZ
 * Callees:
 *     HMValidateHandleNoSecure
 *     RawInputManagerDeviceObjectResolveHandle
 */

bool __fastcall GetDeviceRects(char *a1, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  PVOID v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rax
  struct tagRECT *v11; // rax
  struct tagRECT v12; // xmm1
  bool result; // al
  PVOID Object; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0;
  }
  Object = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 0, &Object) < 0 )
  {
    return 0;
  }
  v7 = Object;
  v8 = Object ? *((_QWORD *)Object + 9) : 0LL;
  *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20496) = v8;
  ObfDereferenceObject(v7);
  LOBYTE(v9) = 19;
  v10 = HMValidateHandleNoSecure(v8, v9);
  if ( !v10 )
  {
    return 0;
  }
  v11 = *(struct tagRECT **)(v10 + 480);
  if ( !v11 )
  {
    return 0;
  }
  *a2 = v11[11];
  v12 = v11[12];
  result = 1;
  *a3 = v12;
  return result;
}
