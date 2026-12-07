/*
 * XREFs of PoRegisterSstNotificationHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PoRegisterSstNotificationHandler(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  KIRQL v7; // al
  _QWORD *v8; // rcx

  if ( !a1 || !a2 || !*(_DWORD *)a1 || !*(_QWORD *)(a1 + 8) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)a1 > 1u )
  {
    return 3221225659LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'rbih');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 4) = *(_DWORD *)a1;
  Pool2[3] = *(_QWORD *)(a1 + 8);
  Pool2[4] = *(_QWORD *)(a1 + 16);
  v7 = KeAcquireSpinLockRaiseToDpc(&PopSstNotificationHandlerListLock);
  v8 = (_QWORD *)qword_140F13338;
  if ( *(PVOID **)qword_140F13338 != &PopSstNotificationHandlerList )
  {
    __fastfail(3u);
  }
  *v6 = &PopSstNotificationHandlerList;
  v6[1] = v8;
  *v8 = v6;
  qword_140F13338 = (__int64)v6;
  KeReleaseSpinLock(&PopSstNotificationHandlerListLock, v7);
  result = 0LL;
  *a2 = v6;
  return result;
}
