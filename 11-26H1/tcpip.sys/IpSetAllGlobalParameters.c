/*
 * XREFs of IpSetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters
 *     IppValidateSetAllGlobalParameters
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // rdx
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 52);
  v5 = a1;
  if ( !v4 )
  {
    result = IppValidateSetAllGlobalParameters(a1);
    if ( (int)result < 0 )
    {
      return result;
    }
    a1 = v5;
    return IppCommitSetAllGlobalParameters(a1, v7, a3, a4);
  }
  v6 = v4 - 1;
  if ( !v6 )
  {
    return IppValidateSetAllGlobalParameters(a1);
  }
  v7 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v7 )
  {
    return IppCommitSetAllGlobalParameters(a1, v7, a3, a4);
  }
  if ( (_DWORD)v7 != 1 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
