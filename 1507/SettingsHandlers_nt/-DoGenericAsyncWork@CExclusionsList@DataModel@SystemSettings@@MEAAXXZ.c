/*
 * XREFs of ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801E1550
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18001871C (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180018750 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E18B4 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExclusionsList::DoGenericAsyncWork(
        SystemSettings::DataModel::CExclusionsList *this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF
  int v3; // [rsp+4Ch] [rbp+14h]
  unsigned int *v4; // [rsp+50h] [rbp+18h] BYREF

  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)&v2, 2);
  if ( v3 >= 0
    && !*((_BYTE *)this + 224)
    && (int)SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait(&qword_1803754F8) >= 0 )
  {
    v4 = (unsigned int *)(*((_QWORD *)this + 8) + 16LL);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&qword_1803754F8,
      &v4);
  }
  SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)&v2);
}
