/*
 * XREFs of ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x1804A9170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::Close(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx

  v3 = 0LL;
  if ( a1 )
    v3 = a1 - 264;
  return ATL::CComControlBase::IOleObject_Close((ATL::CComControlBase *)(v3 + 64), a2);
}
