/*
 * XREFs of WdipSemAddContextEventToScenario
 * Callers:
 *     WdipSemMergeScenarios
 * Callees:
 *     WdipSemFastAllocate
 *     WdipSemMergeEvents
 */

__int64 __fastcall WdipSemAddContextEventToScenario(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  __int64 i; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdx
  PSLIST_ENTRY v9; // rax

  if ( a1 && a2 )
  {
    v5 = *(_DWORD *)(a1 + 48);
    v4 = 0;
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD **)(a1 + 8 * i + 56);
      v8 = *(_QWORD *)a2 - *v7;
      if ( *(_QWORD *)a2 == *v7 )
      {
        v8 = *(_QWORD *)(a2 + 8) - v7[1];
      }
      if ( !v8 )
      {
        WdipSemMergeEvents(*(_QWORD *)(a1 + 8 * i + 56), a2);
        return v4;
      }
    }
    if ( v5 < 0x7C )
    {
      v9 = WdipSemFastAllocate(0, 48);
      if ( v9 )
      {
        *v9 = *(PSLIST_ENTRY)a2;
        v9[1] = *(PSLIST_ENTRY)(a2 + 16);
        v9[2] = *(PSLIST_ENTRY)(a2 + 32);
        *(_QWORD *)(a1 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 48))++ + 56) = v9;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
