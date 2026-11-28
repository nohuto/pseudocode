/*
 * XREFs of ?GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z @ 0x18021D874
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180274278 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180417158 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStartIndexFromUniqueNameTemplate(const unsigned __int16 *a1, int *a2)
{
  PWSTR v3; // rax
  unsigned int v4; // ebx
  WCHAR v5; // cx
  PWSTR v6; // rdi
  int v7; // eax

  v3 = StrChrW(a1, 0x28u);
  v4 = 0;
  if ( !v3 )
    goto LABEL_11;
  do
  {
    v5 = v3[1];
    v6 = v3 + 1;
    while ( v5 && (unsigned __int16)(v5 - 48) <= 9u )
      v5 = *++v6;
    if ( *v6 == 41 )
      break;
    v3 = StrChrW(v3 + 1, 0x28u);
  }
  while ( v3 );
  if ( v3 && v3 != v6 )
  {
    v7 = StrToIntW(v3 + 1);
  }
  else
  {
LABEL_11:
    v7 = 1;
    v4 = 1;
  }
  *a2 = v7;
  return v4;
}
