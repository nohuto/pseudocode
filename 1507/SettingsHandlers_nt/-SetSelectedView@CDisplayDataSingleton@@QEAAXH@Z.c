/*
 * XREFs of ?SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z @ 0x1800C1AD0
 * Callers:
 *     ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C03DC (-OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 *     ?SetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2810 (-SetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7320 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BB5C8 (-GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

void __fastcall CDisplayDataSingleton::SetSelectedView(CDisplayDataSingleton *this, int a2)
{
  int EnabledViewCount; // ebp
  int v5; // edi
  void *v6; // rcx
  unsigned int *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  EnabledViewCount = CDisplayDataSingleton::GetEnabledViewCount(this);
  if ( a2 >= EnabledViewCount || !CDisplayData::_IsViewActive(qword_180371708, a2, 0) )
  {
    a2 = 0;
    v5 = 0;
    if ( EnabledViewCount > 0 )
    {
      while ( !CDisplayData::_IsViewActive(qword_180371708, v5, 0) )
      {
        if ( ++v5 >= EnabledViewCount )
          goto LABEL_8;
      }
      a2 = v5;
    }
  }
LABEL_8:
  if ( *((_DWORD *)this + 63) != a2 )
  {
    v6 = (void *)*((_QWORD *)this + 41);
    *((_DWORD *)this + 63) = a2;
    LocalFree(v6);
    *((_QWORD *)this + 41) = 0LL;
    *((_DWORD *)this + 84) = 0;
    v7 = (unsigned int *)&v8;
    v8 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)this,
      &v7);
  }
}
