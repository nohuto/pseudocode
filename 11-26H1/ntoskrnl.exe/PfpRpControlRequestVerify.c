/*
 * XREFs of PfpRpControlRequestVerify
 * Callers:
 *     PfpRpControlRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpRpControlRequestVerify(_DWORD *a1)
{
  _DWORD *v1; // rax
  unsigned int i; // edx
  unsigned int v3; // edx
  _QWORD *v4; // rax
  unsigned int j; // ecx

  v1 = a1 + 6;
  for ( i = 0; i < a1[1] + a1[2]; ++i )
  {
    if ( !*v1 )
    {
      return 1000LL;
    }
    v1 += 2;
  }
  v3 = a1[3] + a1[4];
  v4 = (_QWORD *)(((unsigned __int64)v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  for ( j = 0; ; ++j )
  {
    if ( j >= v3 )
    {
      return 0LL;
    }
    if ( !*v4 )
    {
      break;
    }
    ++v4;
  }
  return 2000LL;
}
