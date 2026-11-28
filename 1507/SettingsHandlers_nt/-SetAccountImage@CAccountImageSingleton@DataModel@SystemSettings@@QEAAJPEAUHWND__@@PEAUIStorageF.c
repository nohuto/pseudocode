/*
 * XREFs of ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B40E0
 * Callers:
 *     _lambda_331fd30030b0513a3496555000a47564_::operator() @ 0x1801B13B8 (_lambda_331fd30030b0513a3496555000a47564_--operator().c)
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B5540 (-_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Sto.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z @ 0x1801B3C64 (-Notify@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B5058 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x1801B62B0 (-_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(
        RTL_SRWLOCK *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  int v7; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = HIDWORD(this);
  v10 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(this, &v10);
  v7 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v5, a3);
  if ( v7 < 0 )
  {
    v10 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(v6, &v10);
    SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v8, a2, v7);
  }
  else
  {
    v10 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(v6, &v10);
  }
  return (unsigned int)v7;
}
