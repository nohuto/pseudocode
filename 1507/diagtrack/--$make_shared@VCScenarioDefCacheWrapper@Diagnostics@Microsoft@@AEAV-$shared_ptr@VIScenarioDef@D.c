/*
 * XREFs of ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18003903C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038040 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
        _QWORD *a1,
        __int64 *a2)
{
  char *v4; // rax
  char *v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (char *)operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
    v6 = v4 + 16;
    if ( v4 != (char *)-16LL )
    {
      *(_OWORD *)v11 = 0LL;
      v7 = a2[1];
      v8 = *a2;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v11, v8, v7);
      *v6 = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
      *((_QWORD *)v5 + 3) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
      v9 = v11[1];
      if ( v11[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11[1] + 8));
        v9 = v11[1];
      }
      std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)v5 + 3, v11[0], v9);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v11);
    }
  }
  else
  {
    v5 = 0LL;
  }
  a1[1] = v5;
  *a1 = v5 + 16;
  return a1;
}
