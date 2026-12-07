/*
 * XREFs of PspCreateActivityReference
 * Callers:
 *     NtAcquireProcessActivityReference
 * Callees:
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     PsChargeProcessWakeCounter
 */

__int64 __fastcall PspCreateActivityReference(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rbx
  int v6; // [rsp+20h] [rbp-29h]
  _QWORD v7[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v8; // [rsp+70h] [rbp+27h]
  PVOID Object; // [rsp+C0h] [rbp+77h] BYREF

  v7[0] = 48LL;
  v7[1] = 0LL;
  v7[2] = 0LL;
  Object = 0LL;
  v7[3] = 32LL;
  v8 = 0LL;
  result = ObCreateObjectEx(
             0,
             (_DWORD *)PspActivityReferenceObjectType,
             v7,
             KeGetCurrentThread()->PreviousMode,
             v6,
             8,
             0,
             8,
             &Object,
             0LL);
  if ( (int)result >= 0 )
  {
    v5 = Object;
    *v5 = PsChargeProcessWakeCounter(a1, 0, 5, (__int64)Object);
    return ObInsertObjectEx(v5, 0LL, 983040, 0, 0, 0LL, a2);
  }
  return result;
}
