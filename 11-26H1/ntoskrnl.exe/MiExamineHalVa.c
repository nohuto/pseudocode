/*
 * XREFs of MiExamineHalVa
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     <none>
 */

__int64 MiExamineHalVa()
{
  unsigned __int64 v0; // rdx
  int v1; // r9d
  unsigned __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r8
  __int128 v6; // [rsp+0h] [rbp-28h]
  __int64 v7; // [rsp+10h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v0 = 0xFFFFF6FB7FFFFFF0uLL;
LABEL_2:
  v0 -= 8LL;
  v1 = 3;
  v2 = v0;
  v3 = 0LL;
  do
  {
    *((_QWORD *)&v6 + v3) = v2;
    v2 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    ++v3;
    --v1;
  }
  while ( v1 );
  LODWORD(v4) = 3;
  while ( 1 )
  {
    v4 = (unsigned int)(v4 - 1);
    if ( (**((_QWORD **)&v6 + v4) & 1) == 0 )
    {
      return (__int64)((v0 << 25) + 0x10000000) >> 16 << 25 >> 16;
    }
    if ( !(_DWORD)v4 )
    {
      while ( (v0 & 0xFFF) != 0 )
      {
        v0 -= 8LL;
        if ( (*(_QWORD *)v0 & 1) == 0 )
        {
          return (__int64)((v0 << 25) + 0x10000000) >> 16 << 25 >> 16;
        }
      }
      goto LABEL_2;
    }
  }
}
