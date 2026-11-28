/*
 * XREFs of ??4?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803B9B64
 * Callers:
 *     ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC (-_MakeSelectedContactsArray@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4E00 (-InternalRelease@-$ComPtr@VCSelectedContactsArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CSelectedContactsArray>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  v6 = v4;
  Microsoft::WRL::ComPtr<CSelectedContactsArray>::InternalRelease(&v6);
  return a1;
}
