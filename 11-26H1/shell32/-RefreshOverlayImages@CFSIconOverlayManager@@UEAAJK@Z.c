/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1801408F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1801409DC (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x180140A60 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rbx
  int i; // ebp
  __int64 v8; // rax
  int v10; // ebx
  int v11; // ebp
  int v12; // edi
  struct _DSA *Ptr; // rcx
  int v14; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  v6 = 0LL;
  do
  {
    for ( i = 5; i <= 15; ++i )
    {
      v8 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v8 + 8 * v6) + 40LL))(
        *(_QWORD *)(v8 + 8 * v6),
        0xFFFFFFFFLL,
        (unsigned int)i);
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (int)v6 < 6 );
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    v10 = 0;
    v11 = a2 & 2;
    v12 = a2 & 1;
    while ( 1 )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      v14 = Ptr ? *(_DWORD *)Ptr : 0;
      if ( v10 >= v14 )
        break;
      ItemPtr = DSA_GetItemPtr(Ptr, v10);
      if ( v11 )
        ItemPtr[7] = -1;
      if ( v12 )
        ItemPtr[8] = -1;
      ++v10;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
