/*
 * XREFs of ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 */

__int64 __fastcall DeferNotifyDelegateCapture(struct _LIST_ENTRY *a1, __int64 a2, __int64 a3, struct tagWND *a4)
{
  int v5; // ebp
  int v7; // edx
  int v8; // ecx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rbx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 result; // rax
  struct tagWND *v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  ThreadPointerData = FindThreadPointerData(a1, a2, a3, (__int64)a4);
  if ( !ThreadPointerData )
  {
    return 0LL;
  }
  v18 = 0LL;
  UserSessionState = W32GetUserSessionState(v8, v7, v10);
  CTouchProcessor::GetPointerCapture(
    *(_QWORD *)(UserSessionState + 3248),
    *((_QWORD *)ThreadPointerData + 3),
    0LL,
    (__int64)&v18,
    0LL);
  if ( !v18 )
  {
    return 0LL;
  }
  v16 = *(struct tagWND **)(v18 + 80);
  if ( !v16 )
  {
    return 0LL;
  }
  if ( v16 != a4 )
  {
    return 0LL;
  }
  v17 = W32GetUserSessionState(v13, v12, v14);
  if ( v5 != (unsigned int)CTouchProcessor::GetPointerDownFrame(
                             *(_QWORD *)(v17 + 3248),
                             *((_QWORD *)ThreadPointerData + 3)) )
  {
    return 0LL;
  }
  *((_DWORD *)ThreadPointerData + 12) |= 4u;
  result = 1LL;
  HIDWORD(a1[2].Flink) = 1;
  return result;
}
