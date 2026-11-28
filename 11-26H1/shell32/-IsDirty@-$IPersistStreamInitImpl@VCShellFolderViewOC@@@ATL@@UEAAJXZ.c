/*
 * XREFs of ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJXZ @ 0x1804EA3E0
 * Callers:
 *     ?IsDirty@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ @ 0x1804EA410 (-IsDirty@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::IsDirty(__int64 a1)
{
  __int64 v1; // rax

  v1 = a1 - 72;
  if ( !a1 )
    v1 = 168LL;
  return *(_BYTE *)v1 >= 0;
}
