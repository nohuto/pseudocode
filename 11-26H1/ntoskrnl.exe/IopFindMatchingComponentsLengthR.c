/*
 * XREFs of IopFindMatchingComponentsLengthR
 * Callers:
 *     IopSymlinkProcessReparse
 * Callees:
 *     <none>
 */

__int64 __fastcall IopFindMatchingComponentsLengthR(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r10
  _WORD *v4; // r9
  unsigned __int64 v5; // r11
  _WORD *v6; // rcx
  _WORD *v7; // rdx

  v2 = *((_QWORD *)a1 + 1);
  v3 = *a1;
  v4 = (_WORD *)(v2 + v3);
  if ( v2 + v3 < v2 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)a2 + 1);
  v6 = 0LL;
  v7 = (_WORD *)(v5 + *a2);
  do
  {
    if ( (unsigned __int64)v7 < v5 || *v4 != *v7 )
    {
      break;
    }
    if ( *v4 == 92 )
    {
      v6 = v4;
    }
    --v4;
    --v7;
  }
  while ( (unsigned __int64)v4 >= v2 );
  if ( v6 )
  {
    return (__int64)(v3 + v2 - (_QWORD)v6) >> 1;
  }
  else
  {
    return 0LL;
  }
}
