/*
 * XREFs of ExpressPortEnterLinkQuiescentMode @ 0x1C0049710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressPortEnterLinkQuiescentMode(__int64 a1)
{
  __int64 v3; // rax
  struct _KEVENT *v4; // rbp
  NTSTATUS v5; // esi
  struct _IO_REMOVE_LOCK *i; // rdi
  struct _IO_REMOVE_LOCK *j; // rbx

  if ( KeGetCurrentIrql() )
    return 3221225473LL;
  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  if ( *(_BYTE *)(a1 + 4) )
    return 3221225473LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 || *(_DWORD *)v3 != 1147757392 )
    return 3221225485LL;
  if ( *(_DWORD *)(v3 + 4) != 1 || *(_DWORD *)(v3 + 1024) != 1 )
    return 3221225860LL;
  v4 = *(struct _KEVENT **)(v3 + 80);
  v5 = 0;
  KeWaitForSingleObject(&v4[6], Executive, 0, 0, 0LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[5], Executive, 0, 0, 0LL);
  for ( i = (struct _IO_REMOVE_LOCK *)v4[4].Header.WaitListHead.Flink;
        i;
        i = (struct _IO_REMOVE_LOCK *)i[2].Common.RemoveEvent.Header.WaitListHead.Blink )
  {
    v5 = IoAcquireRemoveLockEx(i + 3, 0LL, &byte_1C003E0F0, 1u, 0x20u);
    if ( v5 < 0 )
      break;
  }
  KeSetEvent(v4 + 5, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 < 0 )
  {
    for ( j = (struct _IO_REMOVE_LOCK *)v4[4].Header.WaitListHead.Flink;
          j != i;
          j = (struct _IO_REMOVE_LOCK *)j[2].Common.RemoveEvent.Header.WaitListHead.Blink )
    {
      IoReleaseRemoveLockEx(j + 3, 0LL, 0x20u);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 4) = 1;
  }
  return (unsigned int)v5;
}
