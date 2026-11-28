/*
 * XREFs of ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18052CF04
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D278 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D664 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DADC (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052E000 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_GetMaxAllowedResults(CTypeAheadFramework *this, int a2)
{
  int v2; // r8d
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // edx
  __int64 result; // rax

  v2 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v4 = 13;
    v5 = -12;
  }
  else if ( (v2 & 5) == 5 )
  {
    v4 = 2;
    v5 = -23;
  }
  else if ( (v2 & 6) == 6 )
  {
    v4 = 12;
    v5 = -13;
  }
  else
  {
    v4 = 0;
    v5 = -25;
  }
  v6 = v4 + a2;
  result = 25LL;
  if ( a2 + v5 >= 0 )
    return v6;
  return result;
}
