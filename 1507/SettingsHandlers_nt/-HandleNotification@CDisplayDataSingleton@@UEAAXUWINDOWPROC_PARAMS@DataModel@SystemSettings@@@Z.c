/*
 * XREFs of ?HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800BDC30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 */

void __fastcall CDisplayDataSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"ConvertibleSlateMode", -1, 1) == 2
      || CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"SystemDockMode", -1, 1) == 2 )
    {
      v4 = 6;
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
        a1 - 168,
        &v5);
    }
  }
  else if ( (*(_DWORD *)(a2 + 8) == 126 || *(_DWORD *)(a2 + 8) == 537) && !*(_BYTE *)(a1 + 96) )
  {
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)(a1 - 168));
  }
}
