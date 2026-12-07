/*
 * XREFs of ExpressPortEnterLinkQuiescentMode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressPortEnterLinkQuiescentMode(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  NTSTATUS v4; // esi
  __int64 i; // rdi
  __int64 j; // rbx

  if ( KeGetCurrentIrql() )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)a1 != 1937068364 )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    return 3221225473LL;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 || *(_DWORD *)v2 != 1147757392 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v2 + 4) != 1 || *(_DWORD *)(v2 + 1368) != 1 )
  {
    return 3221225860LL;
  }
  v3 = *(_QWORD *)(v2 + 144);
  v4 = 0;
  KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v3 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 176), 0LL, File, 1u, 0x20u);
    if ( v4 < 0 )
    {
      break;
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 200), 0, 0);
  KeLeaveCriticalRegion();
  if ( v4 < 0 )
  {
    for ( j = *(_QWORD *)(v3 + 184); j != i; j = *(_QWORD *)(j + 152) )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(j + 176), 0LL, 0x20u);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 4) = 1;
  }
  return (unsigned int)v4;
}
