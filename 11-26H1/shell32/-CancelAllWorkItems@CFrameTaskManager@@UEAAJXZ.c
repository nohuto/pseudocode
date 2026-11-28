/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1801D5040
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x1805416B4 (--1CFrameTaskManager@@EEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800BE270 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::CancelAllWorkItems(CFrameTaskManager *this)
{
  int *v1; // rbx
  int v3; // ebx
  _QWORD *ItemPtr; // rsi

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 5), v3);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             ItemPtr + 1,
             0LL,
             0LL) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 16LL))(*ItemPtr);
        DSA_DeleteItem(*((HDSA *)this + 5), v3);
        TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
      }
    }
  }
  return 0LL;
}
