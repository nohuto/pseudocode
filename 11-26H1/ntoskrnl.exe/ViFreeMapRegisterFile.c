/*
 * XREFs of ViFreeMapRegisterFile
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfBuildScatterGatherList
 *     VfCancelAdapterChannel
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeMapRegisters
 *     VfGetScatterGatherList
 *     VfPutScatterGatherList
 *     ViAdapterCallback
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     MmUnmapLockedPages
 *     VfUtilFreePoolCheckIRQL
 *     ViCheckPadding
 *     ViFreeToContiguousMemory
 */

__int64 __fastcall ViFreeMapRegisterFile(__int64 a1, _SLIST_ENTRY *a2)
{
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // al
  __int64 v6; // r9
  _SLIST_ENTRY *Next; // r8
  __int64 v8; // rdi
  unsigned int v9; // esi
  char *i; // rdi
  unsigned int v11; // r9d
  ULONG_PTR v12; // r8
  __int64 v13; // rdx
  _SLIST_ENTRY *v14; // rcx

  if ( !a2 || LODWORD(a2->Next) != -1393569779 )
  {
    return 0LL;
  }
  v4 = (KSPIN_LOCK *)(a1 + 152);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 152));
  v6 = *((_QWORD *)&a2->Next + 1);
  if ( *(_SLIST_ENTRY **)(v6 + 8) != (_SLIST_ENTRY *)(&a2->Next + 1)
    || (Next = a2[1].Next, Next->Next != (_SLIST_ENTRY *)(&a2->Next + 1)) )
  {
    __fastfail(3u);
  }
  Next->Next = (_SLIST_ENTRY *)v6;
  *(_QWORD *)(v6 + 8) = Next;
  KeReleaseSpinLock(v4, v5);
  v8 = *((_QWORD *)&a2[2].Next + 1);
  LODWORD(a2->Next) = 0;
  if ( v8 )
  {
    if ( (*(_BYTE *)(v8 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v8 + 24), (PMDL)v8);
    }
    IoFreeMdl((PMDL)v8);
  }
  MmUnmapLockedPages(a2[4].Next, *((PMDL *)&a2[3].Next + 1));
  v9 = 0;
  for ( i = (char *)(&a2[5].Next + 1); v9 < *((_DWORD *)&a2[1].Next + 3); i += 32 )
  {
    if ( *(_QWORD *)i )
    {
      v11 = *((_DWORD *)i + 2);
      v12 = *((_QWORD *)i + 2) + (*(_DWORD *)i & 0xFFF | 0x1000LL);
    }
    else
    {
      v12 = 0LL;
      v11 = 0;
    }
    ViCheckPadding(*((_BYTE **)i + 2), 0x3000u, v12, v11);
    v13 = *((_QWORD *)i + 2);
    *((_DWORD *)i + 3) = 0;
    if ( !(unsigned int)ViFreeToContiguousMemory(a1, v13, v9) )
    {
      ExFreePoolWithTag(*((PVOID *)i + 2), 0);
    }
    ++v9;
  }
  IoFreeMdl(*((PMDL *)&a2[3].Next + 1));
  v14 = (_SLIST_ENTRY *)*((_QWORD *)&a2[4].Next + 1);
  if ( v14 )
  {
    VfUtilFreePoolCheckIRQL(v14);
  }
  memset_0(a2, 0, 0x78uLL);
  VfUtilFreePoolCheckIRQL(a2);
  return 1LL;
}
