/*
 * XREFs of ??0CScenarioStateModel@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A400
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x180051724 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ??$make_shared@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@0@XZ @ 0x180069228 (--$make_shared@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioSta.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180017D50 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ??$_Resetp@VCState@Diagnostics@Microsoft@@@?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@AEAAXPEAVCState@Diagnostics@Microsoft@@@Z @ 0x180019FC8 (--$_Resetp@VCState@Diagnostics@Microsoft@@@-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@AEA.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EC00 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18002EC58 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarde.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CScenarioStateModel *__fastcall Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel(
        Microsoft::Diagnostics::CScenarioStateModel *this)
{
  __int64 **v2; // rsi
  Microsoft::Diagnostics::CState *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  Microsoft::Diagnostics::CState *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  Microsoft::Diagnostics::CState *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  Microsoft::Diagnostics::CState *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 *v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  char v40[8]; // [rsp+20h] [rbp-A9h] BYREF
  __int128 v41; // [rsp+28h] [rbp-A1h] BYREF
  __int128 v42; // [rsp+38h] [rbp-91h] BYREF
  __int128 v43; // [rsp+48h] [rbp-81h] BYREF
  __int128 v44; // [rsp+58h] [rbp-71h] BYREF
  __int128 v45; // [rsp+68h] [rbp-61h] BYREF
  __int128 v46; // [rsp+78h] [rbp-51h] BYREF
  __int128 v47; // [rsp+88h] [rbp-41h] BYREF
  __int128 v48; // [rsp+98h] [rbp-31h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-21h] BYREF
  _QWORD v50[2]; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD v51[2]; // [rsp+C8h] [rbp-1h] BYREF
  _QWORD v52[2]; // [rsp+D8h] [rbp+Fh] BYREF
  _QWORD v53[7]; // [rsp+E8h] [rbp+1Fh] BYREF
  Microsoft::Diagnostics::CState *v54; // [rsp+138h] [rbp+6Fh] BYREF
  char v55; // [rsp+140h] [rbp+77h] BYREF
  char v56; // [rsp+148h] [rbp+7Fh] BYREF

  v53[2] = -2LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v2 = (__int64 **)((char *)this + 80);
  v54 = (Microsoft::Diagnostics::CScenarioStateModel *)((char *)this + 80);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  v54 = (Microsoft::Diagnostics::CScenarioStateModel *)((char *)this + 96);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  v54 = (Microsoft::Diagnostics::CScenarioStateModel *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v3 = (Microsoft::Diagnostics::CState *)operator new(0x20uLL);
  v54 = v3;
  if ( v3 )
  {
    *(_BYTE *)v3 = -6;
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v43 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CState>::_Resetp<Microsoft::Diagnostics::CState>(&v43, v3);
  v4 = *((_QWORD *)&v43 + 1);
  v5 = v43;
  v43 = 0uLL;
  v50[1] = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v4;
  v50[0] = *(_QWORD *)this;
  *(_QWORD *)this = v5;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v50);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43);
  v6 = (Microsoft::Diagnostics::CState *)operator new(0x20uLL);
  v54 = v6;
  if ( v6 )
  {
    *(_BYTE *)v6 = -5;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v48 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CState>::_Resetp<Microsoft::Diagnostics::CState>(&v48, v6);
  v7 = *((_QWORD *)&v48 + 1);
  v8 = v48;
  v48 = 0uLL;
  v51[1] = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v7;
  v51[0] = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v8;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v51);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v48);
  v9 = (Microsoft::Diagnostics::CState *)operator new(0x20uLL);
  v54 = v9;
  if ( v9 )
  {
    *(_BYTE *)v9 = -4;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v45 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CState>::_Resetp<Microsoft::Diagnostics::CState>(&v45, v9);
  v10 = *((_QWORD *)&v45 + 1);
  v11 = v45;
  v45 = 0uLL;
  v52[1] = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v10;
  v52[0] = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v11;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v52);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v45);
  v12 = (Microsoft::Diagnostics::CState *)operator new(0x20uLL);
  v54 = v12;
  if ( v12 )
  {
    *(_BYTE *)v12 = -3;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  v49 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CState>::_Resetp<Microsoft::Diagnostics::CState>(&v49, v12);
  v13 = *((_QWORD *)&v49 + 1);
  v14 = v49;
  v49 = 0uLL;
  v53[1] = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v13;
  v53[0] = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v14;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v53);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v49);
  LOBYTE(v54) = -6;
  v15 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](v2, &v54);
  v47 = 0LL;
  v16 = *((_QWORD *)this + 1);
  v17 = *(_QWORD *)this;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v47, v17, v16);
  v18 = *((_QWORD *)&v47 + 1);
  *((_QWORD *)&v47 + 1) = v15[1];
  v15[1] = v18;
  v19 = v47;
  *(_QWORD *)&v47 = *v15;
  *v15 = v19;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v47);
  v55 = -5;
  v20 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](v2, &v55);
  v41 = 0LL;
  v21 = *((_QWORD *)this + 3);
  v22 = *((_QWORD *)this + 2);
  if ( v21 )
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v41, v22, v21);
  v23 = *((_QWORD *)&v41 + 1);
  *((_QWORD *)&v41 + 1) = v20[1];
  v20[1] = v23;
  v24 = v41;
  *(_QWORD *)&v41 = *v20;
  *v20 = v24;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v41);
  v56 = -4;
  v25 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](v2, &v56);
  v42 = 0LL;
  v26 = *((_QWORD *)this + 5);
  v27 = *((_QWORD *)this + 4);
  if ( v26 )
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v42, v27, v26);
  v28 = *((_QWORD *)&v42 + 1);
  *((_QWORD *)&v42 + 1) = v25[1];
  v25[1] = v28;
  v29 = v42;
  *(_QWORD *)&v42 = *v25;
  *v25 = v29;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v42);
  v40[0] = -3;
  v30 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](v2, v40);
  v44 = 0LL;
  v31 = *((_QWORD *)this + 7);
  v32 = *((_QWORD *)this + 6);
  if ( v31 )
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v44, v32, v31);
  v33 = *((_QWORD *)&v44 + 1);
  *((_QWORD *)&v44 + 1) = v30[1];
  v30[1] = v33;
  v34 = v44;
  *(_QWORD *)&v44 = *v30;
  *v30 = v34;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v44);
  v46 = 0LL;
  v35 = *((_QWORD *)this + 1);
  v36 = *(_QWORD *)this;
  if ( v35 )
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v46, v36, v35);
  v37 = *((_QWORD *)&v46 + 1);
  *((_QWORD *)&v46 + 1) = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v37;
  v38 = v46;
  *(_QWORD *)&v46 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v38;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v46);
  return this;
}
