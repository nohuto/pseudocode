/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1401876F0
 * Callers:
 *     IpSetAllGlobalParameters @ 0x140187610 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
