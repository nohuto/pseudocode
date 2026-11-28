/*
 * XREFs of ?Invoke@CActivationOnline@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationOnline::Invoke(
        SystemSettings::DataModel::CActivationOnline *this,
        HWND a2)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int *v7; // [rsp+38h] [rbp+10h] BYREF

  *((_QWORD *)this + 28) = a2;
  *((_BYTE *)this + 232) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v6 = 0;
  *((_BYTE *)Current + 1920) = 0;
  v4 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = &v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (char *)v4 + 40,
    &v7);
  (*(void (__fastcall **)(SystemSettings::DataModel::CActivationOnline *, SystemSettings::DataModel::CActivationOnline *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
