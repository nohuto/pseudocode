/*
 * XREFs of MiRebuildStandbyLookasideList
 * Callers:
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     MiClearEntireStandbyLookasideList
 *     MiGetStandbyLookaside
 *     MiGetStandbyPageType
 *     MiPfnToStandbyLookaside
 *     MiSkipStandbyEntries
 *     MiWriteStandbyLookasideEntry
 */

__int64 __fastcall MiRebuildStandbyLookasideList(__int64 a1, int a2, char a3)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r13
  ULONG_PTR v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rcx
  int StandbyPageType; // r15d
  unsigned int v15; // r12d
  ULONG_PTR *v16; // r13
  __int64 v17; // rdi
  __int64 i; // rdx
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  __int128 v20; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+A0h] [rbp+8h]
  int v23; // [rsp+B0h] [rbp+18h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = (__int64)((unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
  MiPfnToStandbyLookaside((v5 >> 63) + v5, 0LL, 0LL, (__int64 *)&v19);
  v6 = v19;
  v7 = 88LL * HIDWORD(v20);
  result = MiGetStandbyLookaside((__int64 *)&v19, a2);
  v22 = result;
  v10 = result;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v11 = *(_QWORD *)(v7 + v6 + 3656);
    }
    else
    {
      result = v20;
      v11 = *(_QWORD *)(v20 + 8);
    }
  }
  else
  {
    v11 = *(_QWORD *)(v7 + v6 + 3648);
  }
  if ( a3 || (result = *(_QWORD *)(v10 + 504), result == -1) )
  {
    if ( v11 != 0x3FFFFFFFFFLL )
    {
      v12 = 0LL;
      v23 = MiClearEntireStandbyLookasideList(v9, v10, a2);
      if ( a2 )
      {
        StandbyPageType = 0;
      }
      else
      {
        StandbyPageType = MiGetStandbyPageType(v11);
      }
      while ( 1 )
      {
LABEL_8:
        v15 = 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v16 = (ULONG_PTR *)(v10 + 8 * v12);
            result = *v16;
            if ( *v16 == -1LL )
            {
              break;
            }
            if ( (_DWORD)v12 == 63 )
            {
              return result;
            }
            v10 = v22;
            v12 = (unsigned int)(v12 + 1);
          }
          result = MiSkipStandbyEntries(v13, v11, StandbyPageType, a2, v15);
          v11 = result;
          if ( result == 0x3FFFFFFFFFLL )
          {
            return result;
          }
          v17 = 48 * result;
          StandbyPageType = a2 ? 0 : MiGetStandbyPageType(result);
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 - 0x220000000000LL + 24), 0x3FuLL) )
          {
            break;
          }
          if ( !v23 )
          {
            for ( i = 0LL; (unsigned int)i < 0x40; i = (unsigned int)(i + 1) )
            {
              v13 = *(_QWORD *)(v22 + 8 * i);
              if ( v13 == v11 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v17 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
                v10 = v22;
                goto LABEL_8;
              }
            }
          }
          MiWriteStandbyLookasideEntry(v16, a2, v11);
          result = 0x7FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v17 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)v12 != 63 )
          {
            v12 = (unsigned int)(v12 + 1);
            if ( a2 )
            {
              if ( a2 == 1 )
              {
                result = 0xFFFFFFFFFFLL;
                v11 = *(_QWORD *)(v17 - 0x220000000000LL + 24) & 0xFFFFFFFFFFLL;
              }
              else
              {
                result = (*(_QWORD *)(v17 - 0x220000000000LL + 24) >> 40) & 0x7FFFFLL;
                v11 = result | ((unsigned __int64)(*(_DWORD *)(v17 - 0x220000000000LL + 36) & 0x1FFFFF) << 19);
              }
            }
            else
            {
              result = 0xFFFFFFFFFFLL;
              v11 = *(_QWORD *)(v17 - 0x220000000000LL) & 0xFFFFFFFFFFLL;
              v15 = 16;
            }
            v10 = v22;
            if ( v11 != 0x3FFFFFFFFFLL )
            {
              continue;
            }
          }
          return result;
        }
        v10 = v22;
      }
    }
  }
  return result;
}
