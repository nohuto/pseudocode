/*
 * XREFs of EtwpCoverageEnsureStringBuffer
 * Callers:
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageRecord
 * Callees:
 *     EtwpCoverageInitializeStringBuffer
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpCoverageEnsureStringBuffer(_QWORD *a1)
{
  _QWORD *v1; // r14
  _QWORD *i; // r8
  unsigned int v4; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rax

  v1 = a1 + 6;
  for ( i = (_QWORD *)a1[6]; i != v1; i = (_QWORD *)*i )
  {
    if ( i[2] - i[3] >= 0x200uLL )
    {
      a1[5] = i;
      return 0;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x2000uLL, 'VwtE');
  v4 = 0;
  v6 = Pool2;
  if ( Pool2 )
  {
    EtwpCoverageInitializeStringBuffer(Pool2, 0x2000u);
    a1[5] = v6;
    v7 = (_QWORD *)a1[7];
    if ( (_QWORD *)*v7 != v1 )
    {
      __fastfail(3u);
    }
    *v6 = v1;
    v6[1] = v7;
    *v7 = v6;
    a1[7] = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
