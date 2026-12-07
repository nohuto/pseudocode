/*
 * XREFs of PiDqObjectManagerHandleObjectEvent
 * Callers:
 *     PiPnpRtlObjectEventDispatch
 * Callees:
 *     ExAcquireFastMutex
 *     ExQueueWorkItem
 *     KeReleaseGuardedMutex
 *     PiDqDeleteUserObjectFromLoadedHives
 *     PiDqObjectActionQueueEntryCreate
 */

void __fastcall PiDqObjectManagerHandleObjectEvent(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // esi
  _QWORD *v6; // rcx
  int v7; // edx
  char v8; // di
  _QWORD *v9; // rax
  _QWORD *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v3 = 0;
  v10 = 0LL;
  if ( (v2 & 2) != 0 )
  {
    PiDqDeleteUserObjectFromLoadedHives(
      *(const wchar_t **)(*(_QWORD *)(a2 + 8) + 16LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 28LL));
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 104));
  if ( (*(_DWORD *)(a1 + 228) & 2) == 0 && *(_QWORD *)(a1 + 192) != a1 + 192 )
  {
    v3 = PiDqObjectActionQueueEntryCreate((volatile signed __int32 *)a2, &v10);
    if ( v3 < 0 )
    {
      *(_DWORD *)(a1 + 228) |= 2u;
    }
    else
    {
      v6 = *(_QWORD **)(a1 + 216);
      if ( *v6 != a1 + 208 )
      {
        __fastfail(3u);
      }
      v9 = v10;
      *v10 = a1 + 208;
      v9[1] = v6;
      *v6 = v9;
      *(_QWORD *)(a1 + 216) = v9;
    }
  }
  v7 = *(_DWORD *)(a1 + 228);
  v8 = 0;
  if ( (v7 & 1) == 0 && (*(_QWORD *)(a1 + 208) != a1 + 208 || v3 < 0) )
  {
    v8 = 1;
    *(_DWORD *)(a1 + 228) = v7 | 1;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 104));
  if ( v8 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 160), NormalWorkQueue);
  }
}
