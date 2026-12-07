/*
 * XREFs of ?OnInvoke@AutoPlayTile@@UEAAXIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z
 */

void __fastcall AutoPlayTile::OnInvoke(CAutoPlayHandlerChooser **this, int a2, void *a3)
{
  int v3; // edx

  v3 = a2 - 1028;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      AutoPlayTile::_OnDownloadError(this - 46, 0x26BDu);
    }
  }
  else
  {
    AutoPlayTile::_OnDownloadComplete(this - 46);
  }
}
