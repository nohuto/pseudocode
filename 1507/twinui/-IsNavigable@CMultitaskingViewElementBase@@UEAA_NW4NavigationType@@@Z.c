/*
 * XREFs of ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x180083F20
 * Callers:
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180082640 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::IsNavigable(_BYTE *a1, int a2)
{
  char v2; // di

  if ( !a1[64] )
    return 0;
  v2 = 1;
  if ( a2 == 1 && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 168LL))(a1) )
    return 0;
  return v2;
}
