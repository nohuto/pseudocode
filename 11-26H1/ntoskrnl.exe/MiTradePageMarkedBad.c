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
  __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  __int64 v16; // r14
  unsigned int i; // r8d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD v21[7]; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)a1;
  v4 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 56) = 1;
  v6 = 48 * v2 - 0x220000000000LL;
  result = MiIsPageOnBadList(v6);
  if ( (_DWORD)result )
  {
    _InterlockedIncrement(&dword_140EF964C);
    return result;
  }
  result = *(_QWORD *)(v6 + 8);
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
    result = MiInvalidPteConforms(v8);
    if ( !(_DWORD)result
      || (!qword_140E2DB00 || (v10 & 0x10) != 0 ? (v11 = v10) : (v11 = v10 & qword_140E2DB08),
          result = HIDWORD(v11),
          (_DWORD)result != -2) )
    {
      _InterlockedIncrement(&dword_140EF9654);
      return result;
    }
    if ( *(_QWORD *)(a1 + 24) == v6 )
    {
      result = (unsigned __int16)v10 >> 12;
      if ( *(_DWORD *)(a1 + 16) == (_DWORD)result )
      {
        _InterlockedIncrement(&dword_140EF9658);
        return result;
      }
      _InterlockedIncrement(&dword_140EF9618);
    }
    v12 = *(unsigned __int8 *)(a1 + 8);
    *(_QWORD *)(a1 + 24) = v6;
    *(_DWORD *)(a1 + 16) = (unsigned __int16)v10 >> 12;
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v12 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = v12;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(v12);
    }
    *(_BYTE *)(a1 + 8) = 17;
    _InterlockedIncrement(&dword_140EF9614);
    result = MiDrainZeroLookasides(*(_QWORD *)a2, v6, *(_QWORD *)(a2 + 16), v4);
    goto LABEL_17;
  }
  result = *(unsigned int *)(a1 + 20);
  if ( (_DWORD)result != 3 )
  {
    v13 = *(_DWORD *)(a2 + 24);
    if ( ((v13 & 0x2000000) == 0 || (unsigned int)result > 1) && ((v13 & 0x1000000) == 0 || (_DWORD)result != 2) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)a2 + 16LL) + 56320LL * (unsigned int)MiPageToNode(*(_QWORD *)a1);
      for ( i = 0; i < 2; i = v20 + 1 )
      {
        v18 = MiSnapPageMoveInProgress(v16, 2 - (i != 0));
        v21[v20] = v18;
      }
      v15 = *(unsigned __int8 *)(a1 + 8);
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v15 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = v15;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(v15);
      }
      *(_BYTE *)(a1 + 8) = 17;
      v14 = 0LL;
      while ( 1 )
      {
        result = (unsigned __int64)MiWaitForPageMoveComplete(v16, 2 - ((_DWORD)v14 != 0)) >> 16;
        if ( result != v21[v14] >> 16 )
        {
          break;
        }
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= 2 )
        {
          if ( (_DWORD)v14 != 2 )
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
