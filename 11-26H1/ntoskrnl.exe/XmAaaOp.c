/*
 * XREFs of XmAaaOp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall XmAaaOp(__int64 a1)
{
  unsigned __int8 v1; // r9
  unsigned int *v2; // rdx
  unsigned int v3; // r8d
  char result; // al
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v1 = *(_BYTE *)(a1 + 24);
  v2 = (unsigned int *)(a1 + 16);
  if ( (v1 & 0xFu) > 9 || (v3 = *v2, (*v2 & 0x10) != 0) )
  {
    v6 = *v2;
    *(_BYTE *)(a1 + 24) = (v1 + 6) & 0xF;
    result = (v1 > 0xF9u) + 1;
    *(_BYTE *)(a1 + 25) += result;
    v5 = v6 | 0x11;
  }
  else
  {
    *(_BYTE *)(a1 + 24) = v1 & 0xF;
    result = v3 & 0xFE;
    *v2 = v3 & 0xFFFFFFFE;
    v5 = v3 & 0xFFFFFFEE;
  }
  *v2 = v5;
  return result;
}
