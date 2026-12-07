/*
 * XREFs of MiInsertPurgedPages
 * Callers:
 *     MiPurgeFinish
 * Callees:
 *     MiDeleteSectionCluster
 *     MiDereferenceControlAreaPfnList
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiInsertPurgedPages(__int64 a1)
{
  unsigned __int64 v1; // r15
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r11
  ULONG_PTR v6; // r10
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r14
  __int64 v12; // r8
  _QWORD *v13; // rax
  unsigned int j; // ecx
  int v15; // eax
  unsigned __int64 k; // rdi
  __int64 v17; // rdi
  __int64 v19; // r8
  __int64 v20; // r9

  v1 = *(_QWORD *)(a1 + 120);
  v2 = 0LL;
  if ( v1 )
  {
    v4 = 0LL;
    v5 = 0xFFFFDE0000000000uLL;
    do
    {
      v6 = *(_QWORD *)(a1 + 8 * v4 + 648);
      v7 = 1LL;
      if ( (v6 & 0xF) == 0
        && (*(_DWORD *)a1 & 0x80u) != 0
        && v1 - v4 >= 0x10
        && *(_QWORD *)(a1 + 8 * v4 + 768) == v6 + 15 )
      {
        v19 = 48 * v6 - 0x220000000000LL;
        while ( (unsigned int)MiGetPfnSlabType(v19) == 9 )
        {
          if ( (*(_DWORD *)(v19 + 32) & 0x40000000) == 0 && *(int *)(v19 + 32) >= 0 )
          {
            v19 += 48LL;
            if ( v19 != v20 )
            {
              continue;
            }
          }
          if ( v19 == v20 )
          {
            v7 = 16LL;
          }
          break;
        }
      }
      v8 = v5 + 48 * v6;
      for ( i = 0LL; i < v7; ++i )
      {
        v10 = v8;
        v11 = v8;
        if ( (*(_BYTE *)(v8 + 35) & 0x10) != 0 )
        {
          *(_DWORD *)(v8 + 32) &= ~0x10000000u;
        }
        if ( (*(_DWORD *)(v8 + 16) & 0x400LL) == 0 )
        {
          v12 = *(_QWORD *)(v8 + 16);
          if ( (v12 & 8) != 0 || (v12 & 4) != 0 )
          {
            if ( v12 )
            {
              *(_QWORD *)(a1 + 8 * v2++ + 1160) = v12;
            }
          }
        }
        v8 += 48LL;
      }
      if ( v7 == 1 )
      {
        MiInsertPageInFreeOrZeroedList(v6, 514);
        v13 = (_QWORD *)(a1 + 136);
        for ( j = 0; j < *(_DWORD *)(a1 + 60); ++j )
        {
          if ( *v13 == v10 )
          {
            *v13 = 0LL;
            v15 = --*(_DWORD *)(a1 + 56);
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( !v15 )
            {
              *(_DWORD *)(a1 + 60) = 0;
            }
            break;
          }
          ++v13;
        }
      }
      else
      {
        MiDeleteSectionCluster(a1, v6);
        v4 = v7 + v4 - 1;
      }
      ++v4;
      v5 = 0xFFFFDE0000000000uLL;
    }
    while ( v4 < v1 );
  }
  for ( k = 0LL; k < v2; ++k )
  {
    MiReleasePageFileInfo(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 8 * k + 1160), 1);
  }
  v17 = *(_QWORD *)(a1 + 112);
  if ( v17 )
  {
    MiDereferenceControlAreaPfnList(**(_QWORD **)(a1 + 16), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 112), 2);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  return v17;
}
