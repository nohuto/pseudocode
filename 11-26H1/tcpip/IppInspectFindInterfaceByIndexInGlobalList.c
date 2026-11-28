/*
 * XREFs of IppInspectFindInterfaceByIndexInGlobalList @ 0x140189498
 * Callers:
 *     NlShimFillFwEdgeInfo @ 0x140090130 (NlShimFillFwEdgeInfo.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 */

__int64 *__fastcall IppInspectFindInterfaceByIndexInGlobalList(int a1, int a2)
{
  __int64 *v3; // rbx
  __int64 *i; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = 0LL;
  LOBYTE(v6) = 0;
  RtlAcquireReadLock((volatile signed __int32 *)qword_140222758, (KIRQL *)&v6);
  for ( i = (__int64 *)qword_140222768; i != &qword_140222768; i = (__int64 *)*i )
  {
    if ( a2 == *((_DWORD *)i - 38) )
    {
      v3 = i - 20;
      if ( _InterlockedIncrement64(i - 1) <= 1 )
        __fastfail(0xEu);
      break;
    }
  }
  RtlReleaseReadLock((__int64)qword_140222758, v6);
  return v3;
}
