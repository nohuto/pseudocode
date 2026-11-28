/*
 * XREFs of ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A8CA0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAKW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012000 (-GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAKW4_TDH_IN_TYPE@@PEBV-$basic_string@GU-$char_.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800123D8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     Template_qbq @ 0x1800ABA90 (Template_qbq.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  struct _EVENT_FILTER_DESCRIPTOR *v8; // rbx
  const OLECHAR *v9; // rcx
  HRESULT v10; // eax
  unsigned __int32 v11; // edi
  __int64 v12; // r12
  __int64 v13; // r14
  unsigned int v14; // r13d
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rcx
  void *v18; // rdi
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // edx
  int v22; // esi
  const GUID *v23; // r8
  const GUID *v24; // r9
  const WCHAR *v25; // r15
  const WCHAR *v26; // rdx
  signed int v27; // eax
  const GUID *v28; // r8
  const GUID *v29; // r9
  signed int v30; // edi
  const GUID *v31; // rcx
  __int64 v32; // rax
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // r9
  int v36; // [rsp+40h] [rbp-638h] BYREF
  int v37; // [rsp+44h] [rbp-634h] BYREF
  int v38; // [rsp+48h] [rbp-630h] BYREF
  signed int v39; // [rsp+4Ch] [rbp-62Ch] BYREF
  __int128 v40; // [rsp+50h] [rbp-628h] BYREF
  struct _EVENT_FILTER_DESCRIPTOR *v41; // [rsp+60h] [rbp-618h]
  void *v42; // [rsp+68h] [rbp-610h]
  __int64 v43; // [rsp+70h] [rbp-608h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+78h] [rbp-600h] BYREF
  void *Src[3]; // [rsp+A8h] [rbp-5D0h] BYREF
  unsigned __int64 v46; // [rsp+C0h] [rbp-5B8h]
  void *v47[3]; // [rsp+C8h] [rbp-5B0h] BYREF
  unsigned __int64 v48; // [rsp+E0h] [rbp-598h]
  CLSID pclsid; // [rsp+E8h] [rbp-590h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+100h] [rbp-578h] BYREF
  _BYTE pData[32]; // [rsp+590h] [rbp-E8h] BYREF
  int *v52; // [rsp+5B0h] [rbp-C8h]
  __int64 v53; // [rsp+5B8h] [rbp-C0h]
  int *v54; // [rsp+5C0h] [rbp-B8h]
  __int64 v55; // [rsp+5C8h] [rbp-B0h]
  _BYTE v56[32]; // [rsp+5D0h] [rbp-A8h] BYREF
  const GUID *v57; // [rsp+5F0h] [rbp-88h]
  int v58; // [rsp+5F8h] [rbp-80h]
  int v59; // [rsp+5FCh] [rbp-7Ch]
  signed int *v60; // [rsp+600h] [rbp-78h]
  __int64 v61; // [rsp+608h] [rbp-70h]
  _BYTE v62[32]; // [rsp+610h] [rbp-68h] BYREF
  int *v63; // [rsp+630h] [rbp-48h]
  __int64 v64; // [rsp+638h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v43 = -2LL;
  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      std::operator+<unsigned short>(Src, (_QWORD *)this + 2, L"trace.etl");
      v5 = (struct Microsoft::Diagnostics::CWideStringStream *)Src;
      if ( v46 >= 8 )
        v5 = (struct Microsoft::Diagnostics::CWideStringStream *)Src[0];
      v6 = Microsoft::Diagnostics::CTraceManager::ToggleAlternativeTrace(
             lpCriticalSection,
             v5,
             (const struct _GUID *)((char *)this + 136),
             *((HANDLE *)this + 20),
             *((_DWORD *)this + 38),
             *((unsigned __int8 *)this + 168),
             (char *)v5,
             *((_BYTE *)this + 264));
      v7 = v6;
      if ( v6 < 0 )
      {
        if ( v6 == -2017128447 )
        {
          v8 = (struct _EVENT_FILTER_DESCRIPTOR *)operator new[](
                                                    saturated_mul(
                                                      (__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 5,
                                                      0x10uLL));
          v41 = v8;
          memset_0(v8, 0, 16 * ((__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 5));
          memset_0(&EnableParameters, 0, sizeof(EnableParameters));
          *(_QWORD *)&EnableParameters.Version = 2LL;
          EnableParameters.ControlFlags = 0;
          EnableParameters.EnableFilterDesc = v8;
          EnableParameters.FilterDescCount = (__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 5;
          v9 = (const OLECHAR *)((char *)this + 208);
          if ( *((_QWORD *)this + 29) >= 8uLL )
            v9 = *(const OLECHAR **)v9;
          v10 = CLSIDFromString(v9, &pclsid);
          v11 = v10;
          if ( v10 >= 0 )
          {
            v36 = 0;
            v12 = *((_QWORD *)this + 30);
            v13 = *((_QWORD *)this + 31);
            while ( v12 != v13 )
            {
              v14 = 0;
              v15 = *(_QWORD *)(v12 + 8);
              v16 = *(_QWORD *)(v12 + 16);
              while ( v15 != v16 )
              {
                v48 = 7LL;
                v47[2] = 0LL;
                LOWORD(v47[0]) = 0;
                std::wstring::assign(v47, (void **)v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
                v17 = *((_QWORD *)this + 6);
                if ( v17 )
                  Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v17, (unsigned __int64 *)v47);
                v14 += Microsoft::Diagnostics::Utils::GetSizeFromTdhType(*(_DWORD *)(v15 + 32), (__int64)v47);
                if ( v48 >= 8 )
                  operator delete(v47[0]);
                v15 += 40LL;
              }
              v18 = operator new[](v14);
              v42 = v18;
              v40 = 0LL;
              v19 = *((_QWORD *)this + 7);
              v20 = *((_QWORD *)this + 6);
              if ( v19 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
                v8 = v41;
                v18 = v42;
              }
              std::_Ptr_base<CHttpRequest>::_Reset0(&v40, v20, v19);
              v22 = Microsoft::Diagnostics::Utils::FillBinaryBlobFromValueTypePairs(
                      (__int64 *)(v12 + 8),
                      (__int64)v18,
                      v14,
                      &v40);
              v38 = v22;
              if ( v22 < 0 )
              {
                if ( (unsigned int)dword_180143610 > 2
                  && (qword_180143620 & 0x100000) != 0
                  && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                {
                  v52 = &v36;
                  v53 = 4LL;
                  v54 = &v38;
                  v55 = 4LL;
                  TlgWrite((TraceLoggingHProvider)pData, &unk_180112FC4, v23, v24, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
                  v22 = v38;
                }
                if ( v22 < 0 )
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x79,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                    (const char *)(unsigned int)v22);
                operator delete[](v18);
                operator delete[](v8);
                if ( v46 >= 8 )
                  operator delete(Src[0]);
                return (unsigned int)v22;
              }
              v8[v36].Ptr = (ULONGLONG)v18;
              v8[v36].Size = v14;
              v8[v36].Type = *(_DWORD *)v12;
              if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                Template_qbq(2 * v36, v21, v8[v36].Size, v8[v36].Ptr, v8[v36].Type);
              ++v36;
              operator delete[](v18);
              v12 += 32LL;
            }
            memset_0(&Properties, 0, 0x488uLL);
            Properties.Wnode.BufferSize = 1160;
            Properties.Wnode.Flags = 0x20000;
            Properties.LogFileNameOffset = 0;
            Properties.LoggerNameOffset = 640;
            v25 = (const WCHAR *)((char *)this + 176);
            if ( *((_QWORD *)v25 + 3) < 8uLL )
              v26 = v25;
            else
              v26 = *(const WCHAR **)v25;
            v27 = QueryTraceW(0LL, v26, &Properties);
            v30 = (unsigned __int16)v27 | 0x80070000;
            if ( v27 <= 0 )
              v30 = v27;
            v39 = v30;
            if ( v30 >= 0 )
            {
              v37 = EnableTraceEx2(
                      Properties.Wnode.HistoricalContext,
                      &pclsid,
                      2u,
                      0xFFu,
                      0xFFFFFFFFFFFFFFFFuLL,
                      0LL,
                      0,
                      &EnableParameters);
              if ( v37 >= 0 )
              {
                operator delete[](v8);
                if ( v46 >= 8 )
                  operator delete(Src[0]);
                result = 2277838849LL;
              }
              else
              {
                if ( (unsigned int)dword_180143610 > 2
                  && (qword_180143620 & 0x100000) != 0
                  && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
                {
                  v63 = &v37;
                  v64 = 4LL;
                  TlgWrite(v33, &unk_180112F14, v34, v35, 3u, (EVENT_DATA_DESCRIPTOR *)v62);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xAA,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)0x87C5100CLL);
                operator delete[](v8);
                if ( v46 >= 8 )
                  operator delete(Src[0]);
                result = 2277838860LL;
              }
            }
            else
            {
              if ( (unsigned int)dword_180143610 > 2
                && (qword_180143620 & 0x100000) != 0
                && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
              {
                if ( *((_QWORD *)v25 + 3) >= 8uLL )
                  v25 = *(const WCHAR **)v25;
                v31 = &psz;
                LODWORD(v32) = 0;
                if ( v25 )
                {
                  v31 = (const GUID *)v25;
                  v32 = -1LL;
                  do
                    ++v32;
                  while ( v25[v32] );
                }
                v57 = v31;
                v58 = 2 * v32 + 2;
                v59 = 0;
                v60 = &v39;
                v61 = 4LL;
                TlgWrite((TraceLoggingHProvider)v56, &unk_180112F67, v28, v29, 4u, (EVENT_DATA_DESCRIPTOR *)v56);
                v30 = v39;
              }
              if ( v30 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x98,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)v30);
              operator delete[](v8);
              if ( v46 >= 8 )
                operator delete(Src[0]);
              result = (unsigned int)v30;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x57,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v10);
            operator delete[](v8);
            if ( v46 >= 8 )
              operator delete(Src[0]);
            result = v11;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v6);
          if ( v46 >= 8 )
            operator delete(Src[0]);
          result = v7;
        }
      }
      else
      {
        if ( v46 >= 8 )
          operator delete(Src[0]);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    v37 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)(unsigned int)v37);
    return (unsigned int)v37;
  }
  return result;
}
