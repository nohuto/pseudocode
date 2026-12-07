/*
 * XREFs of KeInitializeProcessUserCetLogging
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KeInitializeProcessUserCetLogging(__int64 a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rdx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xC0uLL, 'LTEC');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)Pool2 = 0LL;
  Pool2[5] = 5;
  *((_QWORD *)Pool2 + 1) = Pool2 + 22;
  *((_QWORD *)Pool2 + 4) = Pool2 + 32;
  *((_QWORD *)Pool2 + 7) = Pool2 + 42;
  result = 0LL;
  v3[11] = 5;
  v3[17] = 3;
  *(_QWORD *)(a1 + 424) = v3;
  return result;
}
