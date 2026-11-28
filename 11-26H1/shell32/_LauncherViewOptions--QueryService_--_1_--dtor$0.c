/*
 * XREFs of _LauncherViewOptions::QueryService_::_1_::dtor$0 @ 0x1805D517A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180030BC0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall LauncherViewOptions::QueryService_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 40));
  }
}
