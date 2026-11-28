/*
 * XREFs of ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1805337BC
 * Callers:
 *     CreateConditionRange @ 0x180533B60 (CreateConditionRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SemanticTypeIsNamedEntity(PCNZWCH lpString1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ecx

  v2 = 1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 3 )
      break;
    v4 = CompareStringW(0x7Fu, 0, lpString1, -1, off_180627190[v3], -1);
    v5 = 0;
    if ( v4 != 2 )
      v5 = v2;
    v3 = (unsigned int)(v3 + 1);
    v2 = v5;
  }
  while ( v5 );
  return v2;
}
