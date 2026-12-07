/*
 * XREFs of MiFindSuitableLookasideReplacement
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceStandbyLookaside
 * Callees:
 *     MiGetPfnSlabType
 *     MiGetStandbyPageType
 *     MiPageToNode
 *     MiSearchChannelTable
 */

_BOOL8 __fastcall MiFindSuitableLookasideReplacement(int a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v5; // r11
  __int64 v7; // r15
  __int64 v8; // rbp
  int v9; // r14d
  unsigned __int64 v10; // rsi
  int v11; // r8d
  int StandbyPageType; // r13d
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rcx
  ULONG_PTR v15; // rbx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONG_PTR v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rbp
  __int64 v25; // rbp
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // [rsp+60h] [rbp+8h]

  v5 = a2;
  v7 = 0LL;
  v8 = 0x3FFFFFFFFFLL;
  v9 = 0;
  v10 = (a4 + 0x220000000000LL) / 48;
  if ( !a1 )
  {
    if ( v10 >= qword_140E34B70 && v10 < qword_140E34B70 + 2048 )
    {
      v11 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(48 * v10 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
      && (unsigned int)MiGetPfnSlabType(48 * v10 - 0x220000000000LL) == 9 )
    {
      v11 = 2;
      goto LABEL_5;
    }
  }
  v11 = 0;
LABEL_5:
  StandbyPageType = v11;
  v31 = v11;
  v13 = 0LL;
  while ( v13 < 0x10 )
  {
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        v18 = 1LL;
        if ( v9 )
        {
          v15 = *(_QWORD *)a4 & 0xFFFFFFFFFFLL;
        }
        else
        {
          v15 = *(_QWORD *)(a4 + 24) & 0xFFFFFFFFFFLL;
        }
      }
      else
      {
        if ( v9 )
        {
          v19 = ((*(_QWORD *)a4 >> 20) | *(_QWORD *)(a4 + 40) & 0xF80000000000000uLL) >> 20;
          v20 = 8LL * (*(_DWORD *)(a4 + 36) & 0xFFE00000);
        }
        else
        {
          v19 = (unsigned __int64)(*(_DWORD *)(a4 + 36) & 0x1FFFFF) << 19;
          v20 = (*(_QWORD *)(a4 + 24) >> 40) & 0x7FFFFLL;
        }
        v15 = v20 | v19;
        v18 = 1LL;
      }
      v17 = 0xFFFFDE0000000000uLL;
    }
    else
    {
      if ( v9 )
      {
        v14 = *(_QWORD *)(a4 + 24);
      }
      else
      {
        v14 = *(_QWORD *)a4;
      }
      v15 = v14 & 0xFFFFFFFFFFLL;
      if ( (v14 & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFFLL )
      {
        goto LABEL_11;
      }
      if ( v15 < qword_140E34B70 || v15 >= qword_140E34B70 + 2048 )
      {
        v16 = v14;
        v17 = 0xFFFFDE0000000000uLL;
        v18 = 1LL;
      }
      else
      {
        if ( a5 && v13 + 1 <= 1 )
        {
          v17 = 0xFFFFDE0000000000uLL;
        }
        else
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * v15 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            goto LABEL_11;
          }
          v17 = 0xFFFFDE0000000000uLL;
          if ( v7 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v7 = 48 * v15 - 0x220000000000LL;
        }
        if ( StandbyPageType == 2 )
        {
          StandbyPageType = MiGetStandbyPageType(v15);
          goto LABEL_50;
        }
        v28 = *(_QWORD *)(48 * v15 - 0x21FFFFFFFFF0LL);
        if ( qword_140E2DB00 && (v28 & 0x10) == 0 )
        {
          v28 &= qword_140E2DB08;
        }
        v16 = v28 >> 12;
        v18 = 2LL;
      }
      v15 = v16 & 0xFFFFFFFFFFLL;
      if ( v15 < qword_140E34B70 || v15 >= qword_140E34B70 + 2048 )
      {
        if ( (*(_DWORD *)(48 * v15 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (unsigned int)MiGetPfnSlabType(48 * v15 - 0x220000000000LL) == 9 )
        {
          StandbyPageType = 2;
        }
        else
        {
          StandbyPageType = 0;
        }
      }
      else
      {
        StandbyPageType = 1;
      }
    }
    if ( v15 == 0x3FFFFFFFFFLL )
    {
      goto LABEL_87;
    }
    v13 += v18;
    if ( !a5 || v13 > 1 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * v15 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
      {
LABEL_87:
        v11 = v31;
LABEL_11:
        if ( v9 )
        {
          break;
        }
        if ( v7 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v7 = 0LL;
        }
        v9 = 1;
        StandbyPageType = v11;
        v15 = v10;
        v13 = 0LL;
        goto LABEL_50;
      }
      if ( v7 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v7 = 48 * v15 + v17;
    }
    if ( a1 || v15 < qword_140E34B70 || v15 >= qword_140E34B70 + 2048 )
    {
      if ( v15 < qword_140E34B70 || v15 >= qword_140E34B70 + 2048 )
      {
        v21 = *(_QWORD *)(48 * v15 - 0x21FFFFFFFFF0LL);
        if ( (v21 & 0x400) != 0 )
        {
          if ( (v21 & 8) == 0 )
          {
            goto LABEL_34;
          }
        }
        else if ( (v21 & 0x10000000) == 0 )
        {
LABEL_34:
          v22 = *(_QWORD *)(v5 + 8LL * a3);
          *(_QWORD *)(v5 + 8LL * a3) = v15;
          if ( v22 != -1LL && (v22 < qword_140E34B70 || v22 >= qword_140E34B70 + 2048) )
          {
            v23 = *(_QWORD *)(48 * v22 - 0x21FFFFFFFFF0LL);
            v24 = -9LL;
            if ( (v23 & 0x400) == 0 )
            {
              v24 = -268435457LL;
            }
            v25 = v23 & v24;
            MiPageToNode(v22);
            if ( qword_140E2DAA8 )
            {
              MiSearchChannelTable(v22);
            }
            *(_QWORD *)(48 * v22 - 0x21FFFFFFFFF0LL) = v25;
          }
          if ( v15 != -1LL && (v15 < qword_140E34B70 || v15 >= qword_140E34B70 + 2048) )
          {
            v29 = *(_QWORD *)(48 * v15 - 0x21FFFFFFFFF0LL);
            v30 = 8LL;
            if ( (v29 & 0x400) == 0 )
            {
              v30 = 0x10000000LL;
            }
            *(_QWORD *)(48 * v15 - 0x21FFFFFFFFF0LL) = v30 | v29;
          }
          v8 = v15;
          break;
        }
      }
      v27 = 0LL;
      while ( *(_QWORD *)(v5 + 8 * v27) != v15 )
      {
        v27 = (unsigned int)(v27 + 1);
        if ( (unsigned int)v27 >= 0x40 )
        {
          if ( (_DWORD)v27 == 64 )
          {
            goto LABEL_34;
          }
          break;
        }
      }
    }
    else
    {
      StandbyPageType = 1;
    }
LABEL_50:
    v11 = v31;
    a4 = 48 * v15 - 0x220000000000LL;
  }
  if ( v7 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return v8 != 0x3FFFFFFFFFLL;
}
