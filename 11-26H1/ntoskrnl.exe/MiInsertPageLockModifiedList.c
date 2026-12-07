/*
 * XREFs of MiInsertPageLockModifiedList
 * Callers:
 *     MiInsertPageInList
 * Callees:
 *     MiDetermineModifiedPageListHead
 *     MiLockPageListAndLastPage
 *     MiSufficientAvailablePages
 */

unsigned __int64 __fastcall MiInsertPageLockModifiedList(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 result; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  _InterlockedIncrement64((volatile signed __int64 *)((-(__int64)(*(_QWORD *)(a2 + 40) >> 63 != 0) & 0xFFFFFFFFFFFFDC80uLL)
                                                    + v3
                                                    + 16704));
  _InterlockedIncrement64((volatile signed __int64 *)(v3 + 23248));
  v5 = *(_DWORD *)(a1 + 4);
  if ( (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
  {
    v9 = *(unsigned int *)(v3 + 1140);
    v7 = v3 + 88 * v9 + 6016;
    if ( (v5 & 0x80u) == 0 )
    {
      MiLockPageListAndLastPage(v3 + 88 * v9 + 6016, a1 + 32);
    }
    *(_BYTE *)(a2 + 36) ^= (v9 ^ *(_BYTE *)(a2 + 36)) & 0xF;
  }
  else
  {
    v6 = MiDetermineModifiedPageListHead(a2, v3, (v5 & 0x80u) == 0);
    v7 = v6;
    if ( (*(_DWORD *)(a1 + 4) & 0x80u) == 0 )
    {
      MiLockPageListAndLastPage(v6, a1 + 32);
    }
    if ( !*(_QWORD *)(v7 + 16) )
    {
      *(_DWORD *)a1 |= 2u;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v3 + 23456));
  }
  *(_QWORD *)(a1 + 24) = v7;
  _InterlockedIncrement((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState);
  result = MiSufficientAvailablePages(v3, 0x420uLL);
  if ( !(_DWORD)result )
  {
    v10 = *(_QWORD *)(v3 + 23456);
    if ( v10 >= 0x10 )
    {
      *(_DWORD *)a1 |= 0x10u;
    }
    result = *(_QWORD *)(v3 + 23248) - v10;
    if ( result >= 0x10 )
    {
      *(_DWORD *)a1 |= 0x20u;
    }
  }
  return result;
}
