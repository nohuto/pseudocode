/*
 * XREFs of Menus::EnsureMenuItemCapacity
 * Callers:
 *     Menus::InsertItem
 * Callees:
 *     DesktopAlloc
 *     memmove
 *     memset_0
 *     UserSetLastError
 */

char __fastcall Menus::EnsureMenuItemCapacity(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v7; // r15
  unsigned int v8; // r14d
  __int64 v9; // rbp
  _QWORD *v10; // rbx
  void *v11; // rsi

  v4 = a3;
  if ( a3 <= *(_DWORD *)(a2 + 60) )
  {
    return 1;
  }
  v7 = (a3 + 7) & 0xFFFFFFF8;
  v8 = 112 * v7;
  if ( (unsigned __int64)(112 * v7) <= 0xFFFFFFFF )
  {
    v9 = 0LL;
    v10 = DesktopAlloc(a1, v8, 1852140885LL);
    if ( v10
      || (_DWORD)v7 != (_DWORD)v4
      && (v8 = 112 * v4, (unsigned __int64)(112 * v4) <= 0xFFFFFFFF)
      && (LODWORD(v7) = v4, (v10 = DesktopAlloc(a1, v8, 1852140885LL)) != 0LL) )
    {
      memset_0(v10, 0, v8);
      v11 = *(void **)(a2 + 88);
      if ( v11 )
      {
        memmove(v10, *(const void **)(a2 + 88), 112LL * *(unsigned int *)(*(_QWORD *)(a2 + 40) + 44LL));
        RtlFreeHeap(*(PVOID *)(a1 + 136), 0, v11);
      }
      if ( v10 )
      {
        v9 = v10[1];
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL) = v9;
      *(_QWORD *)(a2 + 88) = v10;
      *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL) = (char *)v10 - *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a2 + 60) = v7;
      return 1;
    }
  }
  UserSetLastError(8);
  return 0;
}
