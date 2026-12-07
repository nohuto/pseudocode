/*
 * XREFs of SshpSessionManagerNormalizeLogHeader
 * Callers:
 *     SshpSessionManagerFlushControlEventBufferWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall SshpSessionManagerNormalizeLogHeader(_DWORD *a1)
{
  int v1; // edx
  unsigned int v2; // eax
  __int64 result; // rax
  int v4; // r8d

  v1 = a1[5];
  v2 = a1[4];
  if ( v2 >= 2 * v1 )
  {
    v4 = a1[3];
    do
    {
      v2 -= v1;
      v4 -= v1;
    }
    while ( v2 >= 2 * v1 );
    a1[3] = v4;
    a1[4] = v2;
  }
  result = ~(*a1 + a1[1] + a1[3] + v1 + v2);
  a1[2] = result;
  return result;
}
