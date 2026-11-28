/*
 * XREFs of ?SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z @ 0x180517A28
 * Callers:
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180516FC4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUACount::SetCount(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(
                 *(_QWORD *)(a1 + 72),
                 (unsigned int)(a3 - *(_DWORD *)(a1 + 8)));
      *(_DWORD *)(a1 + 8) = a3;
    }
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 16LL))(
               *(_QWORD *)(a1 + 72),
               (unsigned int)(a3 - *(_DWORD *)(a1 + 4)));
    *(_DWORD *)(a1 + 4) = a3;
  }
  return result;
}
