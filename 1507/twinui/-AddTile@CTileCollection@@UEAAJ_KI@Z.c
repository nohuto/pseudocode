/*
 * XREFs of ?AddTile@CTileCollection@@UEAAJ_KI@Z @ 0x1802B80C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InsertAt@AEBI@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJAEBI_K@Z @ 0x1802B800C (--$_InsertAt@AEBI@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCom.c)
 */

__int64 __fastcall CTileCollection::AddTile(CTileCollection *this, unsigned __int64 a2, int a3)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  if ( a2 <= *((_QWORD *)this + 6) )
    return CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_InsertAt<unsigned int const &>(
             (_QWORD *)this + 5,
             &v4,
             a2);
  else
    return 2147942487LL;
}
