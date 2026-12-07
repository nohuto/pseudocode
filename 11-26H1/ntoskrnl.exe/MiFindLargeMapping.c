/*
 * XREFs of MiFindLargeMapping
 * Callers:
 *     MmProtectPool
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall MiFindLargeMapping(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  _QWORD *i; // rcx
  _QWORD v10[6]; // [rsp+0h] [rbp-48h]

  v2 = ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v3 = (a2 >> 18) & 0x3FFFFFF8;
  v4 = 3;
  v5 = 3LL;
  v6 = v3 - 0x904C0000000LL;
  do
  {
    --v5;
    v7 = 2 * v5;
    v10[v7] = v2;
    v10[v7 + 1] = v6;
    v2 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v6 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    --v4;
  }
  while ( v4 );
LABEL_3:
  if ( v4 >= 3 )
  {
    return 0LL;
  }
  for ( i = (_QWORD *)v10[2 * v4]; ; ++i )
  {
    if ( (unsigned __int64)i > v10[2 * v4 + 1] )
    {
      ++v4;
      goto LABEL_3;
    }
    if ( (*i & 0x80u) != 0LL )
    {
      break;
    }
  }
  return 1LL;
}
