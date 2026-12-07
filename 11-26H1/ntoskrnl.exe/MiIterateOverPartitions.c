/*
 * XREFs of MiIterateOverPartitions
 * Callers:
 *     MiFinishResume
 *     MiLockAllMemoryLists
 *     MiMirrorBlackPhase
 *     MiMirrorDiscardPageContents
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiUnlockAllMemoryLists
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiIterateOverPartitions(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  int v6; // r11d
  unsigned int i; // r9d
  unsigned int v8; // r12d
  unsigned int *v9; // rsi
  char *v10; // rdx
  __int64 j; // r8
  unsigned __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  unsigned int SizeOfBitMap; // r8d

  v3 = 0;
  while ( 1 )
  {
    v4 = qword_140E2EF68->SizeOfBitMap - 1;
    v5 = ((__int64)qword_140E2EF68->Buffer & 4) != 0;
    v6 = ((__int64)qword_140E2EF68->Buffer & 4) != 0 ? 0x20 : 0;
    for ( i = v3 < qword_140E2EF68->SizeOfBitMap ? v3 : 0; ; i = 0 )
    {
      if ( v4 - i == -1 )
      {
        result = 0xFFFFFFFFLL;
      }
      else
      {
        v8 = v6 + v4;
        v9 = &qword_140E2EF68->Buffer[-v5];
        v10 = (char *)&v9[2 * ((unsigned __int64)(v6 + i) >> 6)];
        for ( j = ~*(_QWORD *)v10 | ((1LL << ((unsigned __int8)v6 + (unsigned __int8)i)) - 1); j == -1; j = ~*(_QWORD *)v10 )
        {
          v10 += 8;
          if ( v10 > (char *)&v9[2 * ((unsigned __int64)v8 >> 6)] )
          {
            goto LABEL_16;
          }
        }
        _BitScanForward64(&v12, ~j);
        result = ((unsigned int)((v10 - (char *)v9) >> 3) << 6) + (unsigned int)v12;
        if ( (unsigned int)result > v8 )
        {
LABEL_16:
          result = 0xFFFFFFFFLL;
          goto LABEL_17;
        }
        if ( (_DWORD)result != -1 )
        {
          result = (unsigned int)(result - v6);
          break;
        }
LABEL_17:
        v5 = ((__int64)qword_140E2EF68->Buffer & 4) != 0;
      }
      if ( !i )
      {
        break;
      }
      SizeOfBitMap = v3 + 1;
      if ( v3 + 1 > qword_140E2EF68->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140E2EF68->SizeOfBitMap;
      }
      v4 = SizeOfBitMap - 1;
    }
    if ( (unsigned int)result < v3 || (_DWORD)result == -1 )
    {
      return result;
    }
    v3 = result + 1;
    v14 = *((_QWORD *)qword_140E2EF88 + (unsigned int)result);
    if ( (*(_DWORD *)(v14 + 4) & 2) != 0 )
    {
      guard_dispatch_icall_no_overrides(v14, a2);
    }
  }
}
