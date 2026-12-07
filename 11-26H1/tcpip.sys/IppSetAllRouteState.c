/*
 * XREFs of IppSetAllRouteState
 * Callers:
 *     IpNlpSuspectPathReachability
 *     IppRedirectPath
 * Callees:
 *     IppIsOffLinkRoute
 *     IppUpdateRouteDgdState
 *     memcmp
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall IppSetAllRouteState(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 *v4; // rax
  _QWORD *v5; // r15
  unsigned int LockArray_high; // r14d
  __int64 v9; // rdi
  __int64 v10; // r13
  _QWORD *v11; // rbx
  __int64 result; // rax

  v4 = *(__int64 **)(a1 + 56);
  v5 = (_QWORD *)(a1 + 8);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *v4;
  v10 = *(_QWORD *)(*v4 + 40);
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(*v4 + 256), LockArray_high);
  v11 = (_QWORD *)*v5;
  do
  {
    if ( !a3
      || IppIsOffLinkRoute((__int64)(v11 - 1))
      && !memcmp((const void *)(v11[19] + 168LL), a3, *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL)) )
    {
      IppUpdateRouteDgdState((__int64)(v11 - 1), 0, 1, 1, a4);
    }
    v11 = (_QWORD *)*v11;
  }
  while ( v11 != v5 );
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)(v9
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v9 + 264)) << 6)
                                                  + 320));
  return result;
}
