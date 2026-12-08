/*
 * XREFs of IppCommitSetAllGlobalParameters
 * Callers:
 *     IpSetAllGlobalParameters
 * Callees:
 *     IppUpdateGlobalRwParameters
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  if ( v1 )
  {
    result = IppUpdateGlobalRwParameters(*(_QWORD *)(a1 + 56), v1);
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
