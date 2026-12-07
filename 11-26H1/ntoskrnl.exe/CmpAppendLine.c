/*
 * XREFs of CmpAppendLine
 * Callers:
 *     CmpParseInfBuffer
 * Callees:
 *     ExAllocatePool2
 */

char __fastcall CmpAppendLine(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rcx
  char result; // al

  if ( !a1[1] )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ipMC');
  if ( !Pool2 )
  {
    return 0;
  }
  *Pool2 = 0LL;
  Pool2[2] = 0LL;
  Pool2[1] = a2;
  *((_BYTE *)Pool2 + 24) = a3;
  v7 = (_QWORD *)a1[2];
  if ( v7 )
  {
    *v7 = Pool2;
  }
  else
  {
    *(_QWORD *)(a1[1] + 16LL) = Pool2;
  }
  a1[2] = Pool2;
  result = 1;
  a1[3] = 0LL;
  return result;
}
