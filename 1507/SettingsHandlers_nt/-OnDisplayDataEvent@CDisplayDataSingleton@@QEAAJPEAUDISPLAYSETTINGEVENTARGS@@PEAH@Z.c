/*
 * XREFs of ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C03DC
 * Callers:
 *     ?OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C0600 (-OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B4774 (--$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z @ 0x1800C1AD0 (-SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z.c)
 */

__int64 __fastcall CDisplayDataSingleton::OnDisplayDataEvent(
        CDisplayDataSingleton *this,
        struct DISPLAYSETTINGEVENTARGS *a2,
        int *a3)
{
  unsigned int v5; // r14d
  __int64 v6; // rdi
  int v7; // eax
  bool v8; // zf
  int v9; // edx
  int v10; // eax
  CDisplayDataSingleton *v11; // rcx
  int v13; // [rsp+58h] [rbp+38h] BYREF
  unsigned int *v14; // [rsp+60h] [rbp+40h] BYREF

  v5 = 0;
  *a3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 41));
    *((_QWORD *)this + 41) = 0LL;
    *((_DWORD *)this + 84) = 0;
    if ( *((_BYTE *)this + 273) )
    {
      v6 = *((_QWORD *)this + 25);
      *((_BYTE *)this + 273) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
      v8 = v7 != *((_DWORD *)this + 81);
      *((_BYTE *)this + 323) = v7 == *((_DWORD *)this + 81);
      LOBYTE(v13) = v8;
      DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DetectMonitorsResult<bool>((__int64)&v13);
      v13 = 16;
      v14 = (unsigned int *)&v13;
      SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
        (__int64)this,
        &v14);
    }
    else
    {
      *((_BYTE *)this + 323) = 0;
    }
    *(_WORD *)((char *)this + 265) = 0;
    v14 = (unsigned int *)&v13;
    *((_BYTE *)this + 272) = 0;
    v13 = 10;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)this,
      &v14);
    v13 = 0;
    goto LABEL_24;
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFF02) == 0 )
  {
    v5 = -2147467263;
    *a3 = 0;
    return v5;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x9002) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 41));
    v9 = *((_DWORD *)this + 63);
    *((_QWORD *)this + 41) = 0LL;
    *((_DWORD *)this + 84) = 0;
    CDisplayDataSingleton::SetSelectedView(this, v9);
  }
  v10 = *((_DWORD *)a2 + 1);
  if ( (v10 & 0x1200) != 0 )
  {
    if ( (v10 & 0x1000) != 0 )
    {
      v13 = 4;
    }
    else
    {
      if ( (v10 & 0x200) == 0 )
      {
LABEL_21:
        v13 = 7;
        goto LABEL_22;
      }
      v13 = 1;
    }
    goto LABEL_19;
  }
  if ( (v10 & 0x2100) == 0 )
  {
    v13 = 2;
    v11 = this;
    v14 = (unsigned int *)&v13;
    if ( (v10 & 0x8000) != 0 )
    {
LABEL_20:
      SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
        (__int64)v11,
        &v14);
      goto LABEL_21;
    }
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)this,
      &v14);
    v13 = 8;
    v14 = (unsigned int *)&v13;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)this,
      &v14);
    v13 = 6;
LABEL_19:
    v11 = this;
    v14 = (unsigned int *)&v13;
    goto LABEL_20;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v13 = 3;
LABEL_22:
    v14 = (unsigned int *)&v13;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)this,
      &v14);
  }
  *((_BYTE *)this + 265) = 1;
  v13 = 11;
LABEL_24:
  v14 = (unsigned int *)&v13;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
    (__int64)this,
    &v14);
  return v5;
}
