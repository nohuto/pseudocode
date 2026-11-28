/*
 * XREFs of ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x1801B3C64
 * Callers:
 *     _lambda_331fd30030b0513a3496555000a47564_::operator() @ 0x1801B13B8 (_lambda_331fd30030b0513a3496555000a47564_--operator().c)
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B40E0 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801B4DC0 (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_48b0741c175a8489380eaa400cc485c0_@@@Z @ 0x1801B02E0 (--$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
        RTL_SRWLOCK *a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
    a1,
    &v2);
}
