/*
 * XREFs of VrpStripTrailingCharacters
 * Callers:
 *     VrpCreateNamespaceNode
 *     VrpPreLoadKey
 * Callees:
 *     <none>
 */

__int64 __fastcall VrpStripTrailingCharacters(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  __int64 result; // rax
  __int64 v3; // r9
  int v4; // r8d

  v1 = *a1;
  result = *a1 >> 1;
  if ( (_DWORD)result )
  {
    v3 = *((_QWORD *)a1 + 1);
    v4 = result - 1;
    do
    {
      result = v4;
      if ( *(_WORD *)(v3 + 2LL * v4) != 92 )
      {
        break;
      }
      v1 -= 2;
      --v4;
      *a1 = v1;
    }
    while ( v4 >= 0 );
  }
  return result;
}
