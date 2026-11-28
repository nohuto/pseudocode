/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B1A78
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B202C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x180037AF0 (CloseStateContainer.c)
 *     DuplicateStateContainerHandle @ 0x180065790 (DuplicateStateContainerHandle.c)
 *     EnumerateStateContainerItems @ 0x180069F70 (EnumerateStateContainerItems.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800B1F90 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800B5728 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(WalkStructuredState::Containers *this, __int64 *a2)
{
  int v2; // esi
  PVOID v4; // rbx
  ULONG LastWin32Error; // eax
  unsigned int v7; // ebp
  PVOID Heap; // rdi
  struct StateContainer *v9; // rax
  HKEY *v10; // rdi
  SIZE_T Size; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a2, 1u, (__int64)v4, (int *)&Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v7 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_10;
    if ( LastWin32Error != 122 )
      goto LABEL_17;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v4 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
      v4 = Heap;
    }
    if ( !v4 )
    {
      v2 = 14;
LABEL_10:
      v7 = v2;
      goto LABEL_17;
    }
  }
  if ( !(_DWORD)Size )
    goto LABEL_10;
  v9 = DuplicateStateContainerHandle((StateContainer *)a2);
  v10 = (HKEY *)v9;
  if ( v9 )
  {
    v7 = WalkStructuredState::Containers::Push(this, v9, (struct tag_STATE_ENUM_ITEM *)v4);
    if ( !v7 )
    {
      v10 = 0LL;
      v4 = 0LL;
    }
    if ( v10 )
      CloseStateContainer(v10);
  }
  else
  {
    v7 = 14;
  }
LABEL_17:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
  return v7;
}
