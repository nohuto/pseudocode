/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DE634
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DE09C (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800DD4F4 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  DWORD v2; // eax
  const CHAR *v3; // rdx
  BOOL v4; // eax
  const CHAR *v5; // rdx
  BOOL v6; // eax
  const CHAR *v7; // rdx
  BOOL v8; // eax
  DWORD v9; // eax
  DWORD v10; // eax
  const CHAR *v11; // rdx
  BOOL v12; // eax
  __int64 v13; // r14
  _QWORD *v14; // r8
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 *v23; // rcx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // edx
  __int64 *v28; // rcx
  __int64 v29; // rax
  int v30; // edx
  __int64 *v31; // rcx
  __int64 v32; // rax
  int v33; // edx
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // edx
  __int64 *v37; // rcx
  __int64 v38; // rax
  int v39; // edx
  __int64 *v40; // rcx
  __int64 v41; // rax
  int v42; // edx
  __int64 *v43; // rcx
  __int64 v45; // [rsp+30h] [rbp-38h] BYREF
  __int64 v46; // [rsp+38h] [rbp-30h] BYREF
  __int64 v47; // [rsp+40h] [rbp-28h] BYREF
  __int64 v48; // [rsp+48h] [rbp-20h] BYREF
  __int64 v49; // [rsp+50h] [rbp-18h] BYREF
  __int64 v50; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v52; // [rsp+B0h] [rbp+48h] BYREF
  void (__fastcall *v53)(_QWORD); // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v54; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v55; // [rsp+C8h] [rbp+60h] BYREF

  v2 = SHRestricted(REST_HIDECLOCK);
  LODWORD(v53) = 2;
  v54 = 403;
  LOBYTE(v52) = v2 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v50,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    &stru_1802E2478);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v4 = SHWindowsPolicy(&POLID_HideSCAVolume, v3), LOBYTE(v52) = 0, v4) )
    LOBYTE(v52) = 1;
  LODWORD(v53) = 3;
  v54 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v49,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = SHWindowsPolicy(POLID_HideSCANetwork, v5), LOBYTE(v52) = 0, v6) )
    LOBYTE(v52) = 1;
  LODWORD(v53) = 4;
  v54 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v48,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = SHWindowsPolicy(&POLID_HideSCAPower, v7), LOBYTE(v52) = 0, v8) )
    LOBYTE(v52) = 1;
  LODWORD(v53) = 5;
  v54 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v47,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    (struct _GUID *)&SCAID_Power);
  v9 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v53) = 7;
  v54 = 417;
  LOBYTE(v52) = v9 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v46,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    &stru_1802E2488);
  v10 = SHRestricted(REST_NOTRAYITEMSDISPLAY);
  LODWORD(v53) = 10;
  v54 = 419;
  LOBYTE(v52) = v10 != 0;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v45,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v12 = SHWindowsPolicy(POLID_DisableNotificationCenter, v11), LOBYTE(v52) = 0, v12) )
  {
    LOBYTE(v52) = 1;
  }
  LODWORD(v53) = 8;
  v54 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v55,
    &v54,
    (unsigned int *)&v53,
    (char *)&v52,
    &stru_1802E2498);
  v13 = v55;
  v14 = (_QWORD *)((char *)this + 168);
  v15 = *((_QWORD *)this + 22);
  v16 = 0;
  v17 = v45;
  v18 = v46;
  v19 = v47;
  v20 = v48;
  v21 = v49;
  v22 = v50;
  v53 = (void (__fastcall *)(_QWORD))v14;
  v52 = 0;
  if ( v15 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v15 + 1);
    v16 = v52;
    if ( v52 < 0 )
    {
LABEL_19:
      v24 = (unsigned int)v16;
      v25 = 315LL;
LABEL_62:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)v24);
      goto LABEL_64;
    }
    v14 = v53;
  }
  v23 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v23 )
  {
    *v23 = v22;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
    v14 = v53;
    v16 = v52;
  }
  if ( v16 < 0 )
    goto LABEL_19;
  v26 = v14[1];
  v27 = 0;
  v52 = 0;
  if ( v26 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v26 + 1);
    v27 = v52;
    if ( v52 < 0 )
    {
LABEL_26:
      v24 = (unsigned int)v27;
      v25 = 316LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v28 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v28 )
  {
    *v28 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
    v14 = v53;
    v27 = v52;
  }
  if ( v27 < 0 )
    goto LABEL_26;
  v29 = v14[1];
  v30 = 0;
  v52 = 0;
  if ( v29 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v29 + 1);
    v30 = v52;
    if ( v52 < 0 )
    {
LABEL_33:
      v24 = (unsigned int)v30;
      v25 = 317LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v31 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v31 )
  {
    *v31 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v31);
    v14 = v53;
    v30 = v52;
  }
  if ( v30 < 0 )
    goto LABEL_33;
  v32 = v14[1];
  v33 = 0;
  v52 = 0;
  if ( v32 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v32 + 1);
    v33 = v52;
    if ( v52 < 0 )
    {
LABEL_40:
      v24 = (unsigned int)v33;
      v25 = 318LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v34 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v34 )
  {
    *v34 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v34);
    v14 = v53;
    v33 = v52;
  }
  if ( v33 < 0 )
    goto LABEL_40;
  v35 = v14[1];
  v36 = 0;
  v52 = 0;
  if ( v35 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v35 + 1);
    v36 = v52;
    if ( v52 < 0 )
    {
LABEL_47:
      v24 = (unsigned int)v36;
      v25 = 319LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v37 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v37 )
  {
    *v37 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v37);
    v14 = v53;
    v36 = v52;
  }
  if ( v36 < 0 )
    goto LABEL_47;
  v38 = v14[1];
  v39 = 0;
  v52 = 0;
  if ( v38 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v38 + 1);
    v39 = v52;
    if ( v52 < 0 )
    {
LABEL_54:
      v24 = (unsigned int)v39;
      v25 = 320LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v40 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v40 )
  {
    *v40 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v40);
    v14 = v53;
    v39 = v52;
  }
  if ( v39 < 0 )
    goto LABEL_54;
  v41 = v14[1];
  v42 = 0;
  v52 = 0;
  if ( v41 == v14[3] )
  {
    v52 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v14,
            v41 + 1);
    v42 = v52;
    if ( v52 < 0 )
    {
LABEL_61:
      v24 = (unsigned int)v42;
      v25 = 322LL;
      goto LABEL_62;
    }
    v14 = v53;
  }
  v43 = (__int64 *)(*v14 + 8 * v14[1]++);
  if ( v43 )
  {
    *v43 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v43);
    v42 = v52;
  }
  if ( v42 < 0 )
    goto LABEL_61;
  v52 = 0;
LABEL_64:
  if ( v13 )
  {
    v53 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 16LL);
    v53(v13);
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v52;
}
