/*
 * XREFs of ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180012B60
 * Callers:
 *     ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x180012490 (-ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z.c)
 *     ??$QueueTask@V_lambda_34bbae4a2776845fb641fbba33499ecf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_34bbae4a2776845fb641fbba33499ecf_@@@Z @ 0x180012A64 (--$QueueTask@V_lambda_34bbae4a2776845fb641fbba33499ecf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_18046FB1C @ 0x18046FB1C (sub_18046FB1C.c)
 *     ??0?$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x18046FBB0 (--0-$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ??0?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@Z @ 0x18059A124 (--0-$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x18059BE20 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059D784 (--0-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059E5C0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::CMarshaledInterface(
        CMarshaledInterface *this,
        const struct CMarshaledInterface *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(this);
  return this;
}
