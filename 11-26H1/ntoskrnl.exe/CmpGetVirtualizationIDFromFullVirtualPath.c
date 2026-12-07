/*
 * XREFs of CmpGetVirtualizationIDFromFullVirtualPath
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetVirtualizationIDFromFullVirtualPath(_OWORD *a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // r9
  int v3; // r8d
  _WORD *v4; // rax
  __int64 v6; // r11
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  unsigned __int16 i; // r8
  unsigned __int64 v11; // rax

  v2 = 0;
  *(_OWORD *)a2 = *a1;
  v3 = 3;
  while ( 1 )
  {
    v4 = (_WORD *)*((_QWORD *)a2 + 1);
    if ( *v4 == 92 && !--v3 )
    {
      break;
    }
    ++v2;
    *((_QWORD *)a2 + 1) = v4 + 1;
    if ( 2 * (unsigned __int64)v2 >= *a2 )
    {
      return 3221225485LL;
    }
  }
  v6 = *((_QWORD *)a2 + 1);
  v7 = 0;
  v8 = -1073741811;
  *((_QWORD *)a2 + 1) = v6 + 2;
  v9 = (unsigned __int16)(*a2 - 2 * v2 - 2);
  *(_DWORD *)a2 = 0;
  for ( i = 0; ; *a2 = i )
  {
    v11 = 2LL * v7;
    if ( v11 >= v9 )
    {
      break;
    }
    if ( *(_WORD *)(v6 + v11 + 2) == 92 )
    {
      return 0;
    }
    ++v7;
    i += 2;
  }
  return v8;
}
