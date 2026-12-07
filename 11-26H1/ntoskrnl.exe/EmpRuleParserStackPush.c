/*
 * XREFs of EmpRuleParserStackPush
 * Callers:
 *     EmpParseRuleExpression
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall EmpRuleParserStackPush(__int64 a1, int a2, __int64 a3, __int64 a4, int a5)
{
  _DWORD *Pool2; // rax
  unsigned int v10; // r8d

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tsME');
  if ( Pool2 )
  {
    Pool2[6] = a5;
    v10 = 0;
    *Pool2 = a2;
    *((_QWORD *)Pool2 + 1) = a3;
    *((_QWORD *)Pool2 + 2) = a4;
    *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = Pool2 + 8;
    ++*(_DWORD *)a1;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
