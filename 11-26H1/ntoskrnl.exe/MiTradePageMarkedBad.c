/*
 * XREFs of MiTradePageMarkedBad
 * Callers:
 *     MiTradePage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiColorHasSlists
 *     MiDrainZeroLookasides
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiPageToNode
 *     MiSnapPageMoveInProgress
 *     MiWaitForPageMoveComplete
 */

__int64 __fastcall MiTradePageMarkedBad(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rax
  int v4; // ebx
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  int v14; // ecx
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // r14
  unsigned int i; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD v22[7]; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)a1;
  v4 = *(_DWORD *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 56) = 1;
  v7 = 48 * v2 - 0x220000000000LL;
  result = MiIsPageOnBadList(v7, a2, v6);
  if ( (_DWORD)result )
  {
    _InterlockedIncrement(&dword_140EF964C);
    return result;
  }
  result = *(_QWORD *)(v7 + 8);
  if ( result == -8 )
  {
    _InterlockedIncrement(&dword_140EF9650);
    return result;
  }
  if ( *(_DWORD *)(a1 + 20) == 3 )
  {
    v4 = MI_PAGE_TO_FULL_COLOR(*(_QWORD *)a1);
  }
  if ( MiColorHasSlists(v4) )
  {
    result = MiInvalidPteConforms(v9);
    if ( !(_DWORD)result
      || (!qword_140E2DB00 || (v11 & 0x10) != 0 ? (v12 = v11) : (v12 = v11 & qword_140E2DB08),
          result = HIDWORD(v12),
          (_DWORD)result != -2) )
    {
      _InterlockedIncrement(&dword_140EF9654);
      return result;
    }
    if ( *(_QWORD *)(a1 + 24) == v7 )
    {
      result = (unsigned __int16)v11 >> 12;
      if ( *(_DWORD *)(a1 + 16) == (_DWORD)result )
      {
        _InterlockedIncrement(&dword_140EF9658);
        return result;
      }
      _InterlockedIncrement(&dword_140EF9618);
    }
    v13 = *(unsigned __int8 *)(a1 + 8);
    *(_QWORD *)(a1 + 24) = v7;
    *(_DWORD *)(a1 + 16) = (unsigned __int16)v11 >> 12;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v10) = v13;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
      }
      __writecr8(v13);
    }
    *(_BYTE *)(a1 + 8) = 17;
    _InterlockedIncrement(&dword_140EF9614);
    result = MiDrainZeroLookasides(*(_QWORD *)a2, v7, *(_QWORD *)(a2 + 16), v4);
    goto LABEL_17;
  }
  result = *(unsigned int *)(a1 + 20);
  if ( (_DWORD)result != 3 )
  {
    v14 = *(_DWORD *)(a2 + 24);
    if ( ((v14 & 0x2000000) == 0 || (unsigned int)result > 1) && ((v14 & 0x1000000) == 0 || (_DWORD)result != 2) )
    {
      v17 = *(_QWORD *)(*(_QWORD *)a2 + 16LL) + 56320LL * (unsigned int)MiPageToNode(*(_QWORD *)a1);
      for ( i = 0; i < 2; i = v21 + 1 )
      {
        v19 = MiSnapPageMoveInProgress(v17, 2 - (i != 0));
        v22[v21] = v19;
      }
      v16 = *(unsigned __int8 *)(a1 + 8);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v16 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = v16;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(v16);
      }
      *(_BYTE *)(a1 + 8) = 17;
      v15 = 0LL;
      while ( 1 )
      {
        result = (unsigned __int64)MiWaitForPageMoveComplete(v17, 2 - ((_DWORD)v15 != 0)) >> 16;
        if ( result != v22[v15] >> 16 )
        {
          break;
        }
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= 2 )
        {
          if ( (_DWORD)v15 != 2 )
          {
            break;
          }
          result = MiPageSizes[*(unsigned int *)(a1 + 20)];
          *(_QWORD *)(a2 + 40) = result;
          _InterlockedIncrement(&dword_140EF9644);
          return result;
        }
      }
LABEL_17:
      *(_DWORD *)(a1 + 56) = 2;
    }
  }
  return result;
}
