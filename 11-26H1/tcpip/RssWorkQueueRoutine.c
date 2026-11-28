/*
 * XREFs of RssWorkQueueRoutine @ 0x140289EC0
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x14012EAB4 (RssDereferenceAdapter.c)
 *     RssQueueUpdateAdapterUnderLock @ 0x1402895A4 (RssQueueUpdateAdapterUnderLock.c)
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbp
  _QWORD *v4; // rdi
  KIRQL v5; // bp
  char v6; // dl
  __int64 *v7; // r14
  __int64 v8; // rbx
  KIRQL v9; // al
  int v10; // ebx

  do
  {
    v2 = a1;
    v3 = a1;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&unk_140230E90 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      v6 = byte_140230EA0;
      if ( (byte_140230EA0 & 2) != 0 )
      {
        v7 = (__int64 *)RssAdapterList;
        if ( (__int64 *)RssAdapterList != &RssAdapterList )
        {
          do
          {
            v8 = (__int64)v7;
            v7 = (__int64 *)*v7;
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 16));
            RssQueueUpdateAdapterUnderLock(v8);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 16));
          }
          while ( v7 != &RssAdapterList );
          v6 = byte_140230EA0;
        }
      }
      byte_140230EA0 = v6 & 0xFC;
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      KeReleaseSpinLock(&RssAdapterListLock, v5);
    }
    else
    {
      v9 = KeAcquireSpinLockRaiseToDpc(v4 - 9);
      v10 = *((_DWORD *)v2 + 10);
      *((_DWORD *)v2 + 10) = v10 & 0xFFFFFFF6;
      KeReleaseSpinLock(v4 - 9, v9);
      if ( (v10 & 8) != 0 )
        RssUpdateAdapter((__int64)(v3 - 11), (__int64)&unk_140230EA1);
      RssDereferenceAdapter(v3 - 11);
    }
  }
  while ( a1 );
}
