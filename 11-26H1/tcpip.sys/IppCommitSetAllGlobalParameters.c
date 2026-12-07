/*
 * XREFs of IppCommitSetAllGlobalParameters
 * Callers:
 *     IpSetAllGlobalParameters
 * Callees:
 *     IppUpdateGlobalRwParameters
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  if ( v4 )
  {
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56), v4, a3, a4);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
