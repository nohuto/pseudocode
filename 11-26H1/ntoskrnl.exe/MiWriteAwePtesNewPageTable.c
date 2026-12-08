/*
 * XREFs of MiWriteAwePtesNewPageTable
 * Callers:
 *     MiWriteAwePtes
 * Callees:
 *     MiFastLockLeafPageTable
 *     MiFinishPteChangesInPageTable
 *     MiGetLeafVa
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiWriteAwePtesNewPageTable(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdi
  unsigned __int64 v3; // rbp
  unsigned int v5; // r8d
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  unsigned __int64 LeafVa; // rax
  unsigned int v9; // r10d
  __int64 v10; // r11
  char v11; // al
  bool v12; // cc
  ULONG_PTR v13; // rax
  __int64 result; // rax

  v2 = (unsigned int *)(a1 + 20);
  v3 = a2;
  if ( *(_QWORD *)a1 )
  {
    MiFinishPteChangesInPageTable((__int64 **)a1);
  }
  else if ( (*v2 & 4) != 0 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 256);
    MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 40), a2);
  }
  v5 = *v2;
  v6 = *v2;
  *(_DWORD *)(a1 + 260) = 0;
  v7 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)a1 = v7;
  *v2 = v6 & 0xFFFFFFF1 | 6;
  if ( (v5 & 1) != 0 && (*(_DWORD *)(a1 + 268) & 8) != 0 )
  {
    LeafVa = MiGetLeafVa(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( LeafVa >= (v10 | ((unsigned __int64)v9 << 32)) << 12
      && MiGetLeafVa(*(_QWORD *)a1 + 8LL) - 1 <= (((*(unsigned int *)(*(_QWORD *)(a1 + 48) + 28LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 33LL) << 32)) << 12) | 0xFFF) )
    {
      *v2 &= ~2u;
    }
  }
  v11 = MiLockWorkingSetShared(*(_KPROCESS **)(a1 + 40));
  v12 = *(_DWORD *)(a1 + 236) < 1;
  *(_BYTE *)(a1 + 256) = v11;
  if ( !v12 )
  {
    v13 = MiGetLeafVa(v3);
    result = MiFastLockLeafPageTable(*(_QWORD *)(a1 + 40), v13, 8u);
    if ( (_DWORD)result )
    {
      if ( (_DWORD)result - 1 == *(_DWORD *)(a1 + 236) )
      {
        return result;
      }
      if ( (_DWORD)result != 1 )
      {
        while ( 1 )
        {
          v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
      }
      MiUnlockPageTableInternal(*(_QWORD *)(a1 + 40), ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    }
  }
  return MiMakeSystemAddressValid(v3, *(_DWORD *)(a1 + 304), *(_BYTE *)(a1 + 256), 0);
}
