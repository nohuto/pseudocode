/*
 * XREFs of AslpFileLargeGetChecksum
 * Callers:
 *     AslpFileLargeGetChecksumAttributes
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslpFileLargeGetChecksum(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  _DWORD *v6; // rcx
  unsigned __int64 i; // r8
  unsigned int v8; // edx
  char v9; // al

  if ( *(_QWORD *)(*a2 + 16LL) < 0x100000uLL )
  {
    return 3221225485LL;
  }
  v4 = a2[2];
  if ( !v4 )
  {
    return 3221225485LL;
  }
  if ( a2[3] < 0x1200uLL )
  {
    return 3221225485LL;
  }
  v5 = 0;
  if ( a2[4] )
  {
    return 3221225485LL;
  }
  v6 = (_DWORD *)(v4 + 512);
  for ( i = 0LL; i < 0x400; ++i )
  {
    v8 = *v6++ + v5;
    v9 = v8;
    v5 = v8 >> 1;
    if ( (v9 & 1) != 0 )
    {
      v5 |= 0x80000000;
    }
  }
  *a1 = v5;
  return 0LL;
}
