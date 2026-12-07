/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  int i; // ebp
  __int64 v9; // rax
  int v11; // ebx
  int v12; // ebp
  int v13; // edi
  struct _DSA *Ptr; // rcx
  int v15; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  v7 = 0LL;
  do
  {
    for ( i = 5; i <= 15; ++i )
    {
      v9 = Global_WindowsStorage_Untyped_rgshil(v6);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v9 + 8 * v7) + 40LL))(
        *(_QWORD *)(v9 + 8 * v7),
        0xFFFFFFFFLL,
        (unsigned int)i);
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (int)v7 < 6 );
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    v11 = 0;
    v12 = a2 & 2;
    v13 = a2 & 1;
    while ( 1 )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      v15 = Ptr ? *(_DWORD *)Ptr : 0;
      if ( v11 >= v15 )
      {
        break;
      }
      ItemPtr = DSA_GetItemPtr(Ptr, v11);
      if ( v12 )
      {
        ItemPtr[7] = -1;
      }
      if ( v13 )
      {
        ItemPtr[8] = -1;
      }
      ++v11;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
