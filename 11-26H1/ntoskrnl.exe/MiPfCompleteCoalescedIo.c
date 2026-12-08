/*
 * XREFs of MiPfCompleteCoalescedIo
 * Callers:
 *     MiPfCompletePrefetchIos
 *     MmWaitForCacheManagerPrefetch
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MiPfCompleteInPageSupport
 *     MiRetardMdl
 *     MmUnmapLockedPages
 */

__int64 __fastcall MiPfCompleteCoalescedIo(ULONG_PTR BugCheckParameter4, void *a2)
{
  int v4; // esi
  ULONG_PTR v5; // r9
  ULONG_PTR v6; // r8
  __int64 *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ecx

  KeWaitForSingleObject((PVOID)(BugCheckParameter4 + 32), WrPageIn, 0, 0, 0LL);
  if ( _bittest16((const signed __int16 *)(BugCheckParameter4 + 282), 9u) )
  {
    MiRetardMdl((struct _MDL *)(BugCheckParameter4 + 272));
    *(_DWORD *)(BugCheckParameter4 + 80) = -1073741670;
    *(_QWORD *)(BugCheckParameter4 + 88) = 0LL;
  }
  if ( (*(_BYTE *)(BugCheckParameter4 + 282) & 1) != 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(BugCheckParameter4 + 296), (PMDL)(BugCheckParameter4 + 272));
  }
  v4 = *(_DWORD *)(BugCheckParameter4 + 80);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned int *)(BugCheckParameter4 + 312);
    v6 = *(_QWORD *)(BugCheckParameter4 + 88);
    if ( v6 != v5 )
    {
      KeBugCheckEx(0x7Au, 5uLL, v6, v5, BugCheckParameter4);
    }
  }
  v7 = (__int64 *)(BugCheckParameter4 + 16);
  if ( v4 >= 0 )
  {
    v4 = 0;
  }
  while ( 1 )
  {
    v8 = *v7;
    if ( (__int64 *)*v7 == v7 )
    {
      break;
    }
    if ( *(__int64 **)(v8 + 8) != v7 || (v9 = *(_QWORD *)v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    *v7 = v9;
    *(_QWORD *)(v9 + 8) = v7;
    *(_DWORD *)(v8 + 80) = *(_DWORD *)(BugCheckParameter4 + 80);
    if ( *(int *)(BugCheckParameter4 + 80) < 0 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = *(unsigned int *)(v8 + 184);
    }
    *(_QWORD *)(v8 + 88) = v10;
    KeSetEvent((PRKEVENT)(v8 + 32), 0, 0);
    v11 = MiPfCompleteInPageSupport(v8, a2);
    if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -1073740748 )
    {
      v4 = v11;
    }
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter4, 0);
  return (unsigned int)v4;
}
