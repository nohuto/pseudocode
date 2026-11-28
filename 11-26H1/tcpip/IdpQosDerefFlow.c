/*
 * XREFs of IdpQosDerefFlow @ 0x1402870B4
 * Callers:
 *     IdpQosDeleteFlow @ 0x140287028 (IdpQosDeleteFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140287490 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IdpQosDerefFlow(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rcx
  PVOID v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = (PVOID)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 208), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      NetioDeleteQoSFlow();
    v3 = -*(_QWORD *)(a1 + 236);
    if ( !*(_QWORD *)(a1 + 236) )
      v3 = -*(_QWORD *)(a1 + 244);
    if ( v3 )
      _InterlockedDecrement64((_QWORD *)&xmmword_140232620 + 1);
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v4);
  }
  return result;
}
