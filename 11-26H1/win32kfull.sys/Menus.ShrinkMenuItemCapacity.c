/*
 * XREFs of Menus::ShrinkMenuItemCapacity
 * Callers:
 *     Menus::DeleteItem
 * Callees:
 *     DesktopAlloc
 *     memmove
 *     memset_0
 */

__int64 __fastcall Menus::ShrinkMenuItemCapacity(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // esi
  unsigned int v5; // edx
  int v7; // r8d
  unsigned __int64 v8; // rbp
  _QWORD *v9; // rdi
  void *v10; // rbp
  __int64 v11; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = 8;
  v5 = *(_DWORD *)(a2 + 60);
  if ( v5 > 8 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 44LL);
    result = v5 - v7;
    if ( (unsigned int)result >= 0xA )
    {
      result = (v7 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)result < 8 || (v4 = (v7 + 7) & 0xFFFFFFF8, (unsigned int)result < v5) )
      {
        v8 = 112LL * v4;
        result = 0xFFFFFFFFLL;
        if ( v8 <= 0xFFFFFFFF )
        {
          result = (__int64)DesktopAlloc(a1, v8, 1852140885LL);
          v9 = (_QWORD *)result;
          if ( result )
          {
            memset_0((void *)result, 0, (unsigned int)v8);
            v10 = *(void **)(a2 + 88);
            if ( v10 )
            {
              v11 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 44LL);
              if ( (_DWORD)v11 )
              {
                memmove(v9, *(const void **)(a2 + 88), 112 * v11);
              }
              RtlFreeHeap(*(PVOID *)(a1 + 136), 0, v10);
            }
            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL) = v9[1];
            *(_QWORD *)(a2 + 88) = v9;
            result = *(_QWORD *)(a2 + 40);
            *(_QWORD *)(result + 32) = (char *)v9 - *(_QWORD *)(a1 + 16);
            *(_DWORD *)(a2 + 60) = v4;
          }
        }
      }
    }
  }
  return result;
}
