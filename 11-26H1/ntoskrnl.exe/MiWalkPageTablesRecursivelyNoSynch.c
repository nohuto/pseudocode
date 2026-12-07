/*
 * XREFs of MiWalkPageTablesRecursivelyNoSynch
 * Callers:
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursivelyNoSynch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KdCheckForDebugBreak
 *     MiPteHasShadow
 *     MiWalkPageTablesRecursivelyNoSynch
 */

__int64 __fastcall MiWalkPageTablesRecursivelyNoSynch(unsigned int *a1, volatile unsigned __int64 a2, int a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // r14
  ULONG *v7; // r8
  unsigned __int64 v8; // rbx
  _KPROCESS *v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  _KPROCESS *v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  __int64 result; // rax
  int v20; // eax

  v3 = a3;
  v4 = a2;
  if ( a2 < *(_QWORD *)&a1[2 * a3 + 24] )
  {
    v4 = *(_QWORD *)&a1[2 * a3 + 24];
  }
  v6 = v4 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( v6 > *(_QWORD *)&a1[2 * a3 + 32] )
  {
    v6 = *(_QWORD *)&a1[2 * a3 + 32];
  }
  v7 = &MiState;
  while ( v4 <= v6 )
  {
    if ( (_DWORD)v3 != 3 || (KdCheckForDebugBreak(), v7 = &MiState, v4 != 0xFFFFF6FB7DBEDF68uLL) )
    {
      v8 = *(_QWORD *)v4;
      if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v8 & 1) == 0 )
        {
          goto LABEL_33;
        }
        if ( (v8 & 0x20) == 0 || (v8 & 0x42) == 0 )
        {
          v9 = MiPteHasShadow();
          if ( v9 )
          {
            KernelWaitTime = v9[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v12 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
              if ( (v12 & 0x20) != 0 )
              {
                v10 |= 0x20uLL;
              }
              v8 = v10 | 0x42;
              if ( (v12 & 0x42) == 0 )
              {
                v8 = v10;
              }
            }
          }
        }
      }
      if ( (v8 & 1) == 0 )
      {
        goto LABEL_33;
      }
      a2 = *a1;
      v13 = (v8 >> 12) & 0xFFFFFFFFFFLL;
      if ( ((a2 & 0x100) == 0
         || qword_140E363C0 == (PVOID)qword_140E363D8
         || v13 != *(_QWORD *)&v7[2 * v3 + 9888]
         || (MiFlags & 0x80000000) == 0)
        && ((a2 & 0x200) == 0 || qword_140E363C0 == (PVOID)qword_140E363D8 || v13 != *(_QWORD *)&v7[2 * v3 + 9902]) )
      {
        if ( (v8 & 0x20) == 0 && (_DWORD)v3 )
        {
          v8 |= 0x20uLL;
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          _InterlockedExchange64((volatile __int64 *)v4, v8);
        }
LABEL_33:
        v14 = guard_dispatch_icall_no_overrides((__int64)a1, v4, (unsigned int)v3);
        a2 = a1[1] ^ (a1[1] ^ (v14 << 18)) & 0x1C0000;
        a1[1] = a2;
        if ( (v14 & 4) != 0 )
        {
          break;
        }
        if ( (_DWORD)v3 && (v14 & 7) != 1 )
        {
          if ( (*a1 & 0x20000) == 0 )
          {
            goto LABEL_48;
          }
          v8 = *(_QWORD *)v4;
          if ( v4 < 0xFFFFF6FB7DBED000uLL || v4 > 0xFFFFF6FB7DBED7F8uLL )
          {
            goto LABEL_48;
          }
          a2 = *(_QWORD *)v4;
          if ( (v8 & 1) != 0 )
          {
            if ( (v8 & 0x20) == 0 || (v8 & 0x42) == 0 )
            {
              v15 = MiPteHasShadow();
              if ( v15 )
              {
                v16 = v15[2].KernelWaitTime;
                if ( v16 )
                {
                  v17 = *(_QWORD *)(v16 + 8 * ((v4 >> 3) & 0x1FF));
                  if ( (v17 & 0x20) != 0 )
                  {
                    a2 |= 0x20uLL;
                  }
                  LOBYTE(v8) = a2 | 0x42;
                  if ( (v17 & 0x42) == 0 )
                  {
                    LOBYTE(v8) = a2;
                  }
                }
              }
            }
LABEL_48:
            if ( (v8 & 1) != 0 && (v8 & 0x80u) == 0LL )
            {
              if ( *((_QWORD *)a1 + 22) )
              {
                v18 = guard_dispatch_icall_no_overrides((__int64)a1);
                if ( v18 >= 4 )
                {
                  result = a1[1];
                  a1[1] = result ^ (result ^ (v18 << 18)) & 0x1C0000;
                  return result;
                }
              }
              MiWalkPageTablesRecursivelyNoSynch(a1, (__int64)(v4 << 25) >> 16, (unsigned int)(v3 - 1));
              if ( (a1[1] & 0x100000) != 0 )
              {
                break;
              }
            }
          }
        }
        v7 = &MiState;
      }
    }
    v4 += 8LL;
  }
  if ( *((_QWORD *)a1 + 22) )
  {
    v20 = guard_dispatch_icall_no_overrides((__int64)a1, a2, v7);
    if ( v20 >= 4 )
    {
      result = a1[1] ^ (a1[1] ^ (v20 << 18)) & 0x1C0000;
      goto LABEL_61;
    }
  }
  result = a1[1];
  if ( (result & 0x100000) == 0 )
  {
    result = (unsigned int)result & 0xFFE3FFFF;
LABEL_61:
    a1[1] = result;
  }
  return result;
}
