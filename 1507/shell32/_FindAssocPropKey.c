/*
 * XREFs of _FindAssocPropKey @ 0x180217EF8
 * Callers:
 *     ?GetValue@CAssocPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802175C0 (-GetValue@CAssocPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180217B0C (AssocGetDetailsOfPropKeyEx.c)
 *     AssocGetPropListForExt @ 0x180217CB0 (AssocGetPropListForExt.c)
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FE054 (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindAssocPropKey(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax

  *a2 = 0;
  v3 = 0;
  v4 = -2147467259;
  do
  {
    if ( v3 >= 0x14 )
      break;
    v5 = (__int64)*(&off_180687740 + 4 * v3);
    if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(v5 + 16) )
    {
      v6 = *(_QWORD *)a1 - *(_QWORD *)v5;
      if ( *(_QWORD *)a1 == *(_QWORD *)v5 )
        v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(v5 + 8);
      if ( !v6 )
      {
        v4 = 0;
        *a2 = v3;
      }
    }
    ++v3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
