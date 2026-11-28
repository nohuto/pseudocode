/*
 * XREFs of ?GetWindow@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804E963C
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804E96A0 (-GetWindow@CShellFolderViewOC@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = a1 - 104;
  if ( !a1 )
    v2 = 168LL;
  if ( (*(_DWORD *)v2 & 0x100) != 0 )
    return 2147500037LL;
  result = 2147500035LL;
  if ( a2 )
  {
    v4 = a1 - 88;
    if ( !a1 )
      v4 = 184LL;
    v5 = *(_QWORD *)v4;
    *a2 = v5;
    return v5 == 0 ? 0x8000FFFF : 0;
  }
  return result;
}
