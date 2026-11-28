/*
 * XREFs of FlpGetNextInterface @ 0x140108CC8
 * Callers:
 *     FlpInterfaceRundown @ 0x140108AC8 (FlpInterfaceRundown.c)
 *     FlpGetFirstInterface @ 0x140156CE8 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

volatile signed __int32 *__fastcall FlpGetNextInterface(volatile signed __int32 *a1, __int64 a2)
{
  _QWORD *v3; // r14
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rdi
  KIRQL v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 Buf2; // [rsp+48h] [rbp+10h] BYREF

  Buf2 = a2;
  v7 = 0;
  v3 = a1 + 6;
  v4 = 0LL;
  RtlAcquireReadLock(a1, &v7);
  v5 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 != v3 )
  {
    do
    {
      if ( memcmp(v5 + 134, &Buf2, 8uLL) > 0 && (!v4 || memcmp((const void *)(v4 + 272), v5 + 134, 8uLL) > 0) )
        v4 = (volatile signed __int32 *)(v5 - 2);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != v3 );
    if ( v4 )
      _InterlockedIncrement(v4 + 12);
  }
  RtlReleaseReadLock((__int64)a1, v7);
  return v4;
}
