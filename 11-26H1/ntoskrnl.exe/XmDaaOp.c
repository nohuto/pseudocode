/*
 * XREFs of XmDaaOp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall XmDaaOp(__int64 a1)
{
  unsigned __int8 v1; // r8
  unsigned int *v2; // rdx
  unsigned int v3; // r9d
  unsigned int v4; // eax
  unsigned int v5; // eax
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 24);
  v2 = (unsigned int *)(a1 + 16);
  if ( (v1 & 0xFu) > 9 || (v3 = *v2, (*v2 & 0x10) != 0) )
  {
    v3 = *v2;
    v1 += 6;
    v5 = *v2;
    *(_BYTE *)(a1 + 24) = v1;
    v4 = v5 | 0x10;
  }
  else
  {
    v4 = v3 & 0xFFFFFFEF;
  }
  *v2 = v4;
  if ( v1 > 9u || (v3 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 24) = v1 + 96;
    result = v4 | 1;
  }
  else
  {
    result = v4 & 0xFFFFFFFE;
  }
  *v2 = result;
  return result;
}
