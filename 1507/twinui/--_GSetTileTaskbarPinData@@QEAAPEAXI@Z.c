/*
 * XREFs of ??_GSetTileTaskbarPinData@@QEAAPEAXI@Z @ 0x18051C410
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051CE60 (-Run@-$CTaskWrapper@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?SetTileTaskbarPin@CAppTileHelper@@QEAAJ_N@Z @ 0x18051CE8C (-SetTileTaskbarPin@CAppTileHelper@@QEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPSTREAM **__fastcall SetTileTaskbarPinData::`scalar deleting destructor'(LPSTREAM **this, volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 1, a2);
  operator delete(this);
  return this;
}
