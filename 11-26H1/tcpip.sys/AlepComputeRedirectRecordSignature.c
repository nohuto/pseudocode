/*
 * XREFs of AlepComputeRedirectRecordSignature
 * Callers:
 *     AleHasRedirectRecordForFlow
 *     AlepCreateRedirectRecord
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(SOCKADDR *a1)
{
  __int64 result; // rax
  unsigned int v2; // r10d
  __int64 v3; // r9
  __int64 v4; // r8

  result = 0LL;
  v2 = 28;
  if ( a1->sa_family != 23 )
  {
    v2 = 16;
  }
  v3 = 0LL;
  do
  {
    v4 = *((unsigned __int8 *)&a1->sa_family + v3);
    v3 = (unsigned int)(v3 + 1);
    result = v4 + 37 * result;
  }
  while ( (unsigned int)v3 < v2 );
  return result;
}
