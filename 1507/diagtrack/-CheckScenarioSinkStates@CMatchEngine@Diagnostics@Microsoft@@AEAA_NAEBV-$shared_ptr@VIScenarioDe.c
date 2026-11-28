/*
 * XREFs of ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180066780 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800688BC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     Template_jjq @ 0x1800327DC (Template_jjq.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180067A98 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // r10
  _BYTE **v7; // rdx
  char *v8; // r8
  char v9; // r9
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE **v14; // r8
  char *v15; // rdx
  char v16; // cl
  char v17; // di
  __int64 v18; // r9
  char v19; // si
  _BYTE **v20; // r8
  char *v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // edi
  __int64 v28; // r9
  _BYTE **v29; // rdx
  char *v30; // r8
  char v31; // cl
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rdx
  _BYTE **v35; // rdx
  char *v36; // r8
  char v37; // cl
  unsigned int v39; // r12d
  __int64 v40; // r8
  _BYTE *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r12
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rsi
  int v47; // edi
  struct _GUID *v48; // rdx
  int v49; // r12d
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rcx
  char v53; // si
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  const GUID *v58; // rax
  const GUID *v59; // r8
  const GUID *v60; // r9
  const GUID *v61; // rdx
  __int64 v62; // rcx
  __int64 cData; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v64; // [rsp+30h] [rbp-D0h]
  _QWORD *v65; // [rsp+38h] [rbp-C8h]
  __int128 v66; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v67; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v68; // [rsp+68h] [rbp-98h] BYREF
  __int128 v69; // [rsp+78h] [rbp-88h] BYREF
  __int128 v70; // [rsp+88h] [rbp-78h] BYREF
  __int128 v71; // [rsp+98h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-28h]
  __int128 v76; // [rsp+E0h] [rbp-20h] BYREF
  char pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 *v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]
  const GUID *v80; // [rsp+120h] [rbp+20h]
  int v81; // [rsp+128h] [rbp+28h]
  int v82; // [rsp+12Ch] [rbp+2Ch]
  __int64 v83; // [rsp+130h] [rbp+30h]
  __int64 v84; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v75 = -2LL;
  v6 = *a3;
  v7 = *(_BYTE ***)(*a3 + 32);
  v8 = v7[8];
  v9 = *v8;
  if ( *v8 == *v7[6] || v9 == *v7[4] || v9 == *v7[2] )
  {
    if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
    {
      v68 = 0LL;
      v10 = a3[1];
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v68, v6, v10);
      v74 = 0LL;
      v11 = a2[1];
      v12 = *a2;
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v74, v12, v11);
      (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(3LL, &v74, &v68);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2) )
    {
      Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(v13, a2, a3);
      v14 = *(_BYTE ***)(*a3 + 32);
      v15 = v14[8];
      v16 = *v15;
      v17 = -5;
      LOBYTE(v18) = -3;
      if ( *v15 == *v14[6] )
      {
        v19 = -3;
      }
      else if ( v16 == *v14[2] )
      {
        v19 = -5;
      }
      else
      {
        if ( v16 != *v14[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v19 = -4;
      }
      LOBYTE(v15) = v19;
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, char *, _BYTE **, __int64))(*(_QWORD *)*a2 + 104LL))(
              *a2,
              v15,
              v14,
              v18) )
      {
LABEL_47:
        v35 = *(_BYTE ***)(*a3 + 32);
        v36 = v35[8];
        v37 = *v36;
        if ( *v36 != *v35[6] )
        {
          if ( v37 == *v35[2] )
            return 1;
          if ( v37 != *v35[4] )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              136LL,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
        }
        v64 = 1;
        v65 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 232LL))(*a2);
        v39 = 7;
        v40 = *(_QWORD *)(*a3 + 32);
        v41 = *(_BYTE **)(v40 + 64);
        LOBYTE(v42) = *v41;
        if ( *v41 != **(_BYTE **)(v40 + 48) && (_BYTE)v42 != **(_BYTE **)(v40 + 16) )
        {
          if ( (_BYTE)v42 != **(_BYTE **)(v40 + 32) )
          {
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              136LL,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
              (const char *)0x139F);
            __debugbreak();
          }
          v64 = 2;
          v65 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 240LL))(*a2);
          v39 = 8;
        }
        if ( *(_BYTE *)(a1 + 33) )
        {
          if ( *(_QWORD *)(a1 + 40) )
          {
            v53 = -3;
            if ( v64 == 2 )
              v53 = -4;
            LOBYTE(v42) = v53;
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)*a2 + 136LL))(*a2, v42) )
            {
              v71 = 0LL;
              v54 = a3[1];
              v55 = *a3;
              if ( v54 )
                _InterlockedIncrement((volatile signed __int32 *)(v54 + 8));
              std::_Ptr_base<CHttpRequest>::_Reset0(&v71, v55, v54);
              v73 = 0LL;
              v56 = a2[1];
              v57 = *a2;
              if ( v56 )
                _InterlockedIncrement((volatile signed __int32 *)(v56 + 8));
              std::_Ptr_base<CHttpRequest>::_Reset0(&v73, v57, v56);
              (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *))(a1 + 40))(v39, &v73, &v71);
            }
          }
        }
        else
        {
          v43 = *a2;
          v69 = 0LL;
          v44 = a3[1];
          v45 = *a3;
          if ( v44 )
            _InterlockedIncrement((volatile signed __int32 *)(v44 + 8));
          std::_Ptr_base<CHttpRequest>::_Reset0(&v69, v45, v44);
          v46 = qword_180143728;
          v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 304LL))(v43);
          v48 = (struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
          v49 = Microsoft::Diagnostics::CEscalationEngine::Execute(v46, v48, v64, &v69, v47, v65);
          if ( v49 < 0 && (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v50 = *a3;
            v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
            LODWORD(cData) = v49;
            Template_jjq(v52, &EscalationEngine_ExecuteDenied, v51, v50, cData);
          }
        }
        return 1;
      }
      v20 = *(_BYTE ***)(*a3 + 32);
      v21 = v20[8];
      v22 = *v21;
      if ( *v21 == *v20[6] )
      {
        v17 = -3;
      }
      else if ( v22 != *v20[2] )
      {
        if ( v22 != *v20[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v17 = -4;
      }
      LOBYTE(v21) = v17;
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*a2 + 96LL))(*a2, v21);
      if ( !*(_BYTE *)(a1 + 33) )
      {
        v70 = 0LL;
        v23 = a3[1];
        v24 = *a3;
        if ( v23 )
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v70, v24, v23);
        v66 = 0LL;
        v25 = a2[1];
        v26 = *a2;
        if ( v25 )
          _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v66, v26, v25);
        Microsoft::Diagnostics::CAsimovUploader::UploadScenario(qword_180143748, &v66, (__int64 *)&v70);
        goto LABEL_47;
      }
      if ( !*(_QWORD *)(a1 + 40) )
        goto LABEL_47;
      v27 = 4;
      v28 = *a3;
      v29 = *(_BYTE ***)(*a3 + 32);
      v30 = v29[8];
      v31 = *v30;
      if ( *v30 != *v29[6] )
      {
        if ( v31 == *v29[2] )
        {
          v27 = 5;
LABEL_41:
          v72 = 0LL;
          v32 = a3[1];
          if ( v32 )
            _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
          std::_Ptr_base<CHttpRequest>::_Reset0(&v72, v28, v32);
          v67 = 0LL;
          v33 = a2[1];
          v34 = *a2;
          if ( v33 )
            _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
          std::_Ptr_base<CHttpRequest>::_Reset0(&v67, v34, v33);
          (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *))(a1 + 40))(v27, &v67, &v72);
          goto LABEL_47;
        }
        if ( v31 != *v29[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
      }
      if ( v31 != *v29[6] && v31 != *v29[2] )
      {
        if ( v31 != *v29[4] )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            136LL,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
            (const char *)0x139F);
          __debugbreak();
        }
        v27 = 6;
      }
      goto LABEL_41;
    }
    v76 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      v78 = &v76;
      v79 = 16LL;
      v58 = (const GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
      if ( *(_QWORD *)v58[1].Data4 >= 8uLL )
        v58 = *(const GUID **)&v58->Data1;
      v61 = &psz;
      v62 = 0LL;
      if ( v58 )
      {
        v61 = v58;
        v62 = -1LL;
        do
          ++v62;
        while ( *((_WORD *)&v58->Data1 + v62) );
      }
      v80 = v61;
      v81 = 2 * v62 + 2;
      v82 = 0;
      v83 = *a3;
      v84 = 16LL;
      TlgWrite((TraceLoggingHProvider)v62, &unk_180111D8A, v59, v60, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0;
}
