/*
 * XREFs of IppFindInterfaceInCompartmentByLuid @ 0x1401515BC
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 */

_QWORD *__fastcall IppFindInterfaceInCompartmentByLuid(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r9
  _QWORD *i; // r8
  _QWORD *v7; // rbx
  KIRQL v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 152;
  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v9);
  v5 = (_QWORD *)(a1 + 168);
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
    {
      v7 = 0LL;
      goto LABEL_8;
    }
    v7 = i - 22;
    if ( *a2 == *(i - 20) )
      break;
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
    __fastfail(0xEu);
LABEL_8:
  RtlReleaseReadLock(v2, v9);
  return v7;
}
