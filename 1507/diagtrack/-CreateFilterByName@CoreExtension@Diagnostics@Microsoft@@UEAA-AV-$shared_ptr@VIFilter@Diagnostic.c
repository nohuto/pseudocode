/*
 * XREFs of ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800865C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180036770.c)
 *     ??$_Resetp@VCDualPropertyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x180088050 (--$_Resetp@VCDualPropertyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micros.c)
 *     ??$_Resetp@VCFileInfoFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800880B8 (--$_Resetp@VCFileInfoFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microsoft@.c)
 *     ??$_Resetp@VCRegistryKeyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCRegistryKeyFilter@Diagnostics@Microsoft@@@Z @ 0x180088120 (--$_Resetp@VCRegistryKeyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microso.c)
 *     ??$_Resetp@VCServiceStatusFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCServiceStatusFilter@Diagnostics@Microsoft@@@Z @ 0x180088188 (--$_Resetp@VCServiceStatusFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micro.c)
 *     ??$_Resetp@VCSinglePropertyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCSinglePropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800881F0 (--$_Resetp@VCSinglePropertyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micr.c)
 *     ??$_Resetp@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x180088258 (--$_Resetp@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@M.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2478 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8A78 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
wchar_t **__fastcall Microsoft::Diagnostics::CoreExtension::CreateFilterByName(
        __int64 a1,
        wchar_t **a2,
        const wchar_t *a3)
{
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rcx
  bool v7; // si
  Microsoft::Diagnostics::CDualPropertyFilter *v8; // rax
  __int64 v9; // rax
  wchar_t *v10; // rcx
  wchar_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r9
  const char *v14; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // si
  wchar_t *v18; // rsi
  wchar_t *v19; // rcx
  wchar_t *v20; // rcx
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // si
  wchar_t *v24; // rsi
  wchar_t *v25; // rcx
  wchar_t *v26; // rcx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // si
  wchar_t *v30; // rsi
  wchar_t *v31; // rcx
  wchar_t *v32; // rcx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // si
  wchar_t *v36; // rax
  __int64 v37; // rax
  wchar_t *v38; // rcx
  wchar_t *v39; // rcx
  const wchar_t *v40; // rcx
  bool v41; // bl
  wchar_t *v42; // rsi
  wchar_t *v43; // rcx
  wchar_t *v44; // rcx
  wchar_t **v46; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::Diagnostics::CDualPropertyFilter *v47; // [rsp+40h] [rbp-31h]
  int v48; // [rsp+48h] [rbp-29h]
  __int64 v49; // [rsp+50h] [rbp-21h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v51; // [rsp+68h] [rbp-9h]
  unsigned __int64 v52; // [rsp+70h] [rbp-1h]
  const char *v53; // [rsp+78h] [rbp+7h]
  __int64 v54; // [rsp+80h] [rbp+Fh]
  wchar_t ***v55; // [rsp+88h] [rbp+17h]
  __int64 v56; // [rsp+90h] [rbp+1Fh]

  v49 = -2LL;
  v46 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  v48 = 1;
  v52 = 7LL;
  v51 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"dualtriggerpropertyfilter", 0x19uLL);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v5 = a3;
  else
    v5 = *(const wchar_t **)a3;
  v6 = (const wchar_t *)String1;
  if ( v52 >= 8 )
    v6 = String1[0];
  v7 = _wcsicmp(v6, v5) == 0;
  if ( v52 >= 8 )
    operator delete(String1[0]);
  if ( v7 )
  {
    v8 = (Microsoft::Diagnostics::CDualPropertyFilter *)operator new(0x148uLL);
    v47 = v8;
    if ( v8 )
      v9 = Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(v8);
    else
      v9 = 0LL;
    *(_OWORD *)String1 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CDualPropertyFilter>(String1, v9);
    v10 = String1[1];
    String1[1] = a2[1];
    a2[1] = v10;
    v11 = String1[0];
    String1[0] = *a2;
    *a2 = v11;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v14 = "DualPropertyFilter";
      v54 = 19LL;
LABEL_90:
      v53 = v14;
      v56 = 4LL;
      v55 = &v46;
      LODWORD(v46) = 1;
      TlgWrite(v12, &unk_18011285A, (LPCGUID)4, v13, 4u, (EVENT_DATA_DESCRIPTOR *)String1);
    }
  }
  else
  {
    v52 = 7LL;
    v51 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"fileinfofilter", 0xEuLL);
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v15 = a3;
    else
      v15 = *(const wchar_t **)a3;
    v16 = (const wchar_t *)String1;
    if ( v52 >= 8 )
      v16 = String1[0];
    v17 = _wcsicmp(v16, v15) == 0;
    if ( v52 >= 8 )
      operator delete(String1[0]);
    if ( v17 )
    {
      v18 = (wchar_t *)operator new(0x80uLL);
      v47 = (Microsoft::Diagnostics::CDualPropertyFilter *)v18;
      if ( v18 )
      {
        *(_QWORD *)v18 = &Microsoft::Diagnostics::IFilter::`vftable';
        String1[0] = v18 + 4;
        *((_QWORD *)v18 + 1) = 0LL;
        *((_QWORD *)v18 + 2) = 0LL;
        *((_QWORD *)v18 + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
        *((_QWORD *)v18 + 6) = 7LL;
        *((_QWORD *)v18 + 5) = 0LL;
        v18[12] = 0;
        *(_QWORD *)v18 = &Microsoft::Diagnostics::CFileInfoFilter::`vftable';
        *((_QWORD *)v18 + 10) = 7LL;
        *((_QWORD *)v18 + 9) = 0LL;
        v18[28] = 0;
        *((_QWORD *)v18 + 14) = 7LL;
        *((_QWORD *)v18 + 13) = 0LL;
        v18[44] = 0;
        *((_DWORD *)v18 + 30) = -1;
        *((_DWORD *)v18 + 31) = 0;
      }
      else
      {
        v18 = 0LL;
      }
      *(_OWORD *)String1 = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CFileInfoFilter>(String1, v18);
      v19 = String1[1];
      String1[1] = a2[1];
      a2[1] = v19;
      v20 = String1[0];
      String1[0] = *a2;
      *a2 = v20;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v14 = "FileInfoFilter";
        v54 = 15LL;
        goto LABEL_90;
      }
    }
    else
    {
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"registryfilter", 0xEuLL);
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v21 = a3;
      else
        v21 = *(const wchar_t **)a3;
      v22 = (const wchar_t *)String1;
      if ( v52 >= 8 )
        v22 = String1[0];
      v23 = _wcsicmp(v22, v21) == 0;
      if ( v52 >= 8 )
        operator delete(String1[0]);
      if ( v23 )
      {
        v24 = (wchar_t *)operator new(0xA8uLL);
        String1[0] = v24;
        if ( v24 )
        {
          *(_QWORD *)v24 = &Microsoft::Diagnostics::IFilter::`vftable';
          v47 = (Microsoft::Diagnostics::CDualPropertyFilter *)(v24 + 4);
          *((_QWORD *)v24 + 1) = 0LL;
          *((_QWORD *)v24 + 2) = 0LL;
          *((_QWORD *)v24 + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
          *((_QWORD *)v24 + 6) = 7LL;
          *((_QWORD *)v24 + 5) = 0LL;
          v24[12] = 0;
          *(_QWORD *)v24 = &Microsoft::Diagnostics::CRegistryKeyFilter::`vftable';
          *((_QWORD *)v24 + 7) = -2147483646LL;
          *((_QWORD *)v24 + 11) = 7LL;
          *((_QWORD *)v24 + 10) = 0LL;
          v24[32] = 0;
          *((_QWORD *)v24 + 15) = 7LL;
          *((_QWORD *)v24 + 14) = 0LL;
          v24[48] = 0;
          *((_QWORD *)v24 + 16) = 0LL;
          *((_QWORD *)v24 + 20) = 7LL;
          *((_QWORD *)v24 + 19) = 0LL;
          v24[68] = 0;
        }
        else
        {
          v24 = 0LL;
        }
        *(_OWORD *)String1 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CRegistryKeyFilter>(
          String1,
          v24);
        v25 = String1[1];
        String1[1] = a2[1];
        a2[1] = v25;
        v26 = String1[0];
        String1[0] = *a2;
        *a2 = v26;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x1000000) != 0
          && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          v14 = "RegistryKeyFilter";
          v54 = 18LL;
          goto LABEL_90;
        }
      }
      else
      {
        v52 = 7LL;
        v51 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"servicestatusfilter", 0x13uLL);
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v27 = a3;
        else
          v27 = *(const wchar_t **)a3;
        v28 = (const wchar_t *)String1;
        if ( v52 >= 8 )
          v28 = String1[0];
        v29 = _wcsicmp(v28, v27) == 0;
        if ( v52 >= 8 )
          operator delete(String1[0]);
        if ( v29 )
        {
          v30 = (wchar_t *)operator new(0x60uLL);
          String1[0] = v30;
          if ( v30 )
          {
            *(_QWORD *)v30 = &Microsoft::Diagnostics::IFilter::`vftable';
            v47 = (Microsoft::Diagnostics::CDualPropertyFilter *)(v30 + 4);
            *((_QWORD *)v30 + 1) = 0LL;
            *((_QWORD *)v30 + 2) = 0LL;
            *((_QWORD *)v30 + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
            *((_QWORD *)v30 + 6) = 7LL;
            *((_QWORD *)v30 + 5) = 0LL;
            v30[12] = 0;
            *(_QWORD *)v30 = &Microsoft::Diagnostics::CServiceStatusFilter::`vftable';
            *((_QWORD *)v30 + 10) = 7LL;
            *((_QWORD *)v30 + 9) = 0LL;
            v30[28] = 0;
            v30[44] = 0;
          }
          else
          {
            v30 = 0LL;
          }
          *(_OWORD *)String1 = 0LL;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CServiceStatusFilter>(
            String1,
            v30);
          v31 = String1[1];
          String1[1] = a2[1];
          a2[1] = v31;
          v32 = String1[0];
          String1[0] = *a2;
          *a2 = v32;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
          if ( (unsigned int)dword_180143610 > 4
            && (qword_180143620 & 0x1000000) != 0
            && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
          {
            v14 = "ServiceStatusFilter";
            v54 = 20LL;
            goto LABEL_90;
          }
        }
        else
        {
          v52 = 7LL;
          v51 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"singletriggerpropertyfilter", 0x1BuLL);
          if ( *((_QWORD *)a3 + 3) < 8uLL )
            v33 = a3;
          else
            v33 = *(const wchar_t **)a3;
          v34 = (const wchar_t *)String1;
          if ( v52 >= 8 )
            v34 = String1[0];
          v35 = _wcsicmp(v34, v33) == 0;
          if ( v52 >= 8 )
            operator delete(String1[0]);
          if ( v35 )
          {
            v36 = (wchar_t *)operator new(0xE8uLL);
            String1[0] = v36;
            if ( v36 )
              v37 = Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter((Microsoft::Diagnostics::CSinglePropertyFilter *)v36);
            else
              v37 = 0LL;
            *(_OWORD *)String1 = 0LL;
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CSinglePropertyFilter>(
              String1,
              v37);
            v38 = String1[1];
            String1[1] = a2[1];
            a2[1] = v38;
            v39 = String1[0];
            String1[0] = *a2;
            *a2 = v39;
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
            if ( (unsigned int)dword_180143610 > 4
              && (qword_180143620 & 0x1000000) != 0
              && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
            {
              v14 = "SinglePropertyFilter";
              v54 = 21LL;
              goto LABEL_90;
            }
          }
          else
          {
            v52 = 7LL;
            v51 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"telemetryprotocolfilter", 0x17uLL);
            if ( *((_QWORD *)a3 + 3) >= 8uLL )
              a3 = *(const wchar_t **)a3;
            v40 = (const wchar_t *)String1;
            if ( v52 >= 8 )
              v40 = String1[0];
            v41 = _wcsicmp(v40, a3) == 0;
            if ( v52 >= 8 )
              operator delete(String1[0]);
            if ( v41 )
            {
              v42 = (wchar_t *)operator new(0xA8uLL);
              String1[0] = v42;
              if ( v42 )
              {
                *(_QWORD *)v42 = &Microsoft::Diagnostics::IFilter::`vftable';
                v47 = (Microsoft::Diagnostics::CDualPropertyFilter *)(v42 + 4);
                *((_QWORD *)v42 + 1) = 0LL;
                *((_QWORD *)v42 + 2) = 0LL;
                *((_QWORD *)v42 + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
                *((_QWORD *)v42 + 6) = 7LL;
                *((_QWORD *)v42 + 5) = 0LL;
                v42[12] = 0;
                *(_QWORD *)v42 = &Microsoft::Diagnostics::CTelemetryProtocolFilter::`vftable';
                *((_QWORD *)v42 + 10) = 7LL;
                *((_QWORD *)v42 + 9) = 0LL;
                v42[28] = 0;
                *((_QWORD *)v42 + 14) = 7LL;
                *((_QWORD *)v42 + 13) = 0LL;
                v42[44] = 0;
                *((_DWORD *)v42 + 30) = 0;
                *((_QWORD *)v42 + 19) = 7LL;
                *((_QWORD *)v42 + 18) = 0LL;
                v42[64] = 0;
                *((_DWORD *)v42 + 40) = 0;
              }
              else
              {
                v42 = 0LL;
              }
              *(_OWORD *)String1 = 0LL;
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CTelemetryProtocolFilter>(
                String1,
                v42);
              v43 = String1[1];
              String1[1] = a2[1];
              a2[1] = v43;
              v44 = String1[0];
              String1[0] = *a2;
              *a2 = v44;
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(String1);
              if ( (unsigned int)dword_180143610 > 4
                && (qword_180143620 & 0x1000000) != 0
                && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
              {
                v14 = "TelemetryProtocolFilter";
                v54 = 24LL;
                goto LABEL_90;
              }
            }
          }
        }
      }
    }
  }
  return a2;
}
