/*
 * XREFs of IpSetAllGlobalParameters @ 0x140187610
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters @ 0x1401876F0 (IppCommitSetAllGlobalParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x1401886EC (IppValidateSetAllGlobalParameters.c)
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  int v3; // edx
  int v4; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 52);
  v2 = a1;
  if ( !v1 )
  {
    result = IppValidateSetAllGlobalParameters();
    if ( (int)result < 0 )
      return result;
    a1 = v2;
    return IppCommitSetAllGlobalParameters(a1);
  }
  v3 = v1 - 1;
  if ( !v3 )
    return IppValidateSetAllGlobalParameters();
  v4 = v3 - 1;
  if ( !v4 )
    return IppCommitSetAllGlobalParameters(a1);
  if ( v4 != 1 )
    return 3221225485LL;
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
