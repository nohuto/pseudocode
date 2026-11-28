/*
 * XREFs of ?Stop@CCreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x1803B6EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CCreateObjectTaskServer::Stop(LPUNKNOWN pUnk, int *a2)
{
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    CoDisconnectObject(pUnk, 0);
    CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  return 0LL;
}
