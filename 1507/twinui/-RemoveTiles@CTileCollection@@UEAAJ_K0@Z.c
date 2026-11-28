/*
 * XREFs of ?RemoveTiles@CTileCollection@@UEAAJ_K0@Z @ 0x1802B8490
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K@Z @ 0x1802B8440 (-RemoveAt@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?_IsOutOfRange@CTileCollection@@AEBA_N_K0@Z @ 0x1802B84F0 (-_IsOutOfRange@CTileCollection@@AEBA_N_K0@Z.c)
 */

__int64 __fastcall CTileCollection::RemoveTiles(CTileCollection *this, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax

  v3 = a3;
  if ( CTileCollection::_IsOutOfRange(this, a2, a3) )
    return 2147942487LL;
  for ( result = 0LL; v3; --v3 )
  {
    if ( (int)result < 0 )
      break;
    result = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAt(
               (_QWORD *)this + 5,
               v3 + a2 - 1);
  }
  return result;
}
