/*
 * XREFs of ApiSetIsSchemaSealed
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetLoadSchemaWithExtensions
 * Callees:
 *     <none>
 */

char __fastcall ApiSetIsSchemaSealed(__int64 a1)
{
  char v1; // al
  int v2; // eax

  if ( *(_DWORD *)a1 == 6 )
  {
    if ( *(_DWORD *)(a1 + 16) > 8u && *(_BYTE *)(a1 + 28) == 7 )
    {
      v1 = *(_BYTE *)(a1 + 30);
LABEL_8:
      LOBYTE(v2) = v1 & 1;
      return v2;
    }
    return *(_DWORD *)(a1 + 8) & 1;
  }
  else
  {
    LOBYTE(v2) = 0;
    if ( *(_BYTE *)a1 == 7 )
    {
      v1 = *(_BYTE *)(a1 + 2);
      goto LABEL_8;
    }
  }
  return v2;
}
