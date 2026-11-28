/*
 * XREFs of ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004E0C0 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E0C0.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18004E164 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E164.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@@Z @ 0x18004E8DC (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E8DC.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x18007E410 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ??A?$map@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU_GUID@@@Z @ 0x1800BE190 (--A-$map@U_GUID@@_KUlessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800C00D4 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800C0AF8 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x1800C1480 (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D267C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D2F00 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800D3078 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Microsoft::Diagnostics::CEventInformationPackage *this)
{
  Performance::TdhTools::CEventInformation *v3; // r13
  RTL_SRWLOCK *v6; // rbx
  char v7; // di
  __int128 v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdx
  void **v11; // rax
  IID *j; // rbx
  Microsoft::Diagnostics::EventMetadata::CProvider *v13; // rdi
  __int64 *v14; // r13
  Microsoft::Diagnostics::EventMetadata::CProvider *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdi
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  void *v21; // rbx
  void **v22; // rdi
  void **v23; // rax
  Microsoft::Diagnostics::CProperty *v24; // r13
  Microsoft::Diagnostics::CProperty *v25; // r8
  unsigned __int16 v26; // cx
  char *v27; // rax
  char *Ptr; // rbx
  char *v29; // rsi
  char *v30; // r13
  PVOID ProcAddress; // rsi
  PVOID v32; // rbx
  HMODULE Library; // rax
  __int64 result; // rax
  struct _TRACE_EVENT_INFO *v35; // rbx
  unsigned int v36; // eax
  bool v37; // r9
  struct _TRACE_EVENT_INFO *v38; // rdi
  unsigned int v39; // edi
  Performance::TdhTools::CEventInformation *v40; // r13
  int v41; // eax
  unsigned int v42; // edi
  struct _TRACE_EVENT_INFO *v43; // rcx
  int Provider; // eax
  unsigned int v45; // ebx
  int EventInformation; // eax
  unsigned int v47; // ebx
  ULONGLONG *v48; // rbx
  unsigned __int16 v49; // di
  struct _TRACE_EVENT_INFO *v50; // rbx
  unsigned int v51; // eax
  __int64 v52; // r9
  unsigned int v53; // r10d
  bool i; // zf
  unsigned __int16 v55; // si
  struct _TRACE_EVENT_INFO *v56; // rdi
  unsigned int v57; // eax
  unsigned int v58; // r10d
  int v59; // r11d
  unsigned int v60; // edi
  unsigned __int16 v61; // cx
  int v62; // eax
  unsigned int v63; // edi
  struct _TRACE_EVENT_INFO *v64; // rcx
  unsigned int v65[2]; // [rsp+30h] [rbp-218h] BYREF
  unsigned __int16 v66; // [rsp+38h] [rbp-210h] BYREF
  void **v67; // [rsp+40h] [rbp-208h]
  __int64 v68; // [rsp+48h] [rbp-200h]
  Microsoft::Diagnostics::EventMetadata::CProvider *v69; // [rsp+50h] [rbp-1F8h] BYREF
  Performance::TdhTools::CEventInformation *v70; // [rsp+58h] [rbp-1F0h]
  Microsoft::Diagnostics::CProperty *v71[2]; // [rsp+60h] [rbp-1E8h] BYREF
  void *TickCount64; // [rsp+70h] [rbp-1D8h]
  __int128 v73; // [rsp+78h] [rbp-1D0h]
  __int64 v74; // [rsp+88h] [rbp-1C0h]
  PSRWLOCK v75; // [rsp+90h] [rbp-1B8h]
  char v76; // [rsp+98h] [rbp-1B0h]
  void *v77[3]; // [rsp+A0h] [rbp-1A8h] BYREF
  unsigned __int64 v78; // [rsp+B8h] [rbp-190h]
  __int128 v79; // [rsp+C0h] [rbp-188h] BYREF
  void *v80[4]; // [rsp+D0h] [rbp-178h] BYREF
  void *v81[4]; // [rsp+F0h] [rbp-158h] BYREF
  void *v82[6]; // [rsp+110h] [rbp-138h] BYREF
  char v83; // [rsp+140h] [rbp-108h]
  __int64 v84[4]; // [rsp+148h] [rbp-100h] BYREF
  void *v85; // [rsp+168h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+188h] [rbp-C0h] BYREF
  __int64 v87; // [rsp+198h] [rbp-B0h]
  unsigned __int64 v88; // [rsp+1A0h] [rbp-A8h]
  void *v89[4]; // [rsp+1A8h] [rbp-A0h] BYREF
  void *v90[4]; // [rsp+1C8h] [rbp-80h] BYREF
  void *v91[4]; // [rsp+1E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v82[4] = (void *)-2LL;
  v3 = this;
  v70 = this;
  try
  {
    v6 = SRWLock + 5;
    v75 = SRWLock + 5;
    AcquireSRWLockExclusive(SRWLock + 5);
    v7 = 1;
    v76 = 1;
    TickCount64 = (void *)GetTickCount64();
    if ( (unsigned __int64)TickCount64 - (unsigned __int64)SRWLock[17].Ptr < 0x6DDD00 )
    {
LABEL_46:
      if ( v7 )
        ReleaseSRWLockExclusive(v6);
      if ( *((_BYTE *)a2 + 43) != 11 )
      {
        v26 = 0;
        if ( !*((_WORD *)a2 + 42) )
        {
LABEL_52:
          AcquireSRWLockShared(SRWLock + 5);
          v27 = (char *)a2 + 24;
          Ptr = (char *)SRWLock[15].Ptr;
          v29 = (char *)*((_QWORD *)Ptr + 1);
          v30 = Ptr;
          if ( !v29[25] )
          {
            do
            {
              if ( memcmp_0(v29 + 28, v27, 0x10uLL) >= 0 )
              {
                v30 = v29;
                v29 = *(char **)v29;
              }
              else
              {
                v29 = (char *)*((_QWORD *)v29 + 2);
              }
              v27 = (char *)a2 + 24;
            }
            while ( !v29[25] );
            v27 = (char *)a2 + 24;
          }
          if ( v30 == Ptr || memcmp_0(v27, v30 + 28, 0x10uLL) < 0 )
            v30 = Ptr;
          ReleaseSRWLockShared(SRWLock + 5);
          if ( v30 == Ptr )
          {
            Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                         SRWLock,
                         &v69,
                         (const struct _GUID *)((char *)a2 + 24));
            v45 = Provider;
            if ( Provider >= 0 )
            {
              EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                                   v69,
                                   v70,
                                   (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                                   (*((_BYTE *)a2 + 4) & 0x20) != 0 ? 4 : 8);
              v47 = EventInformation;
              if ( EventInformation >= 0 )
              {
                v82[5] = &SRWLock[5];
                AcquireSRWLockExclusive(SRWLock + 5);
                v83 = 1;
                v48 = (ULONGLONG *)std::map<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>>::operator[](
                                     &SRWLock[18],
                                     (char *)a2 + 24);
                *v48 = GetTickCount64();
                ReleaseSRWLockExclusive(SRWLock + 5);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x131,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                  (const char *)(unsigned int)EventInformation);
                return v47;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x12C,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                (const char *)(unsigned int)Provider);
              return v45;
            }
          }
          else
          {
            AcquireSRWLockExclusive(SRWLock + 5);
            if ( LOBYTE(SRWLock[12].Ptr) )
            {
              ProcAddress = SRWLock[11].Ptr;
            }
            else
            {
              v32 = SRWLock[9].Ptr;
              if ( *((_BYTE *)v32 + 16) )
              {
                Library = *(HMODULE *)v32;
              }
              else
              {
                Library = LoadLibraryExW(*((LPCWSTR *)v32 + 1), 0LL, 0);
                *(_QWORD *)v32 = Library;
                *((_BYTE *)v32 + 16) = 1;
              }
              ProcAddress = GetProcAddress(Library, (LPCSTR)SRWLock[10].Ptr);
              SRWLock[11].Ptr = ProcAddress;
              LOBYTE(SRWLock[12].Ptr) = 1;
            }
            ReleaseSRWLockExclusive(SRWLock + 5);
            if ( ProcAddress )
            {
              v35 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
              v68 = (__int64)v35;
              v65[0] = 1024;
              v36 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                      a2,
                      0LL,
                      0LL,
                      v35,
                      v65);
              if ( v36 == 122 )
              {
                v38 = (struct _TRACE_EVENT_INFO *)operator new[](v65[0]);
                if ( v38 != v35 )
                {
                  operator delete[](v35);
                  v35 = v38;
                  v68 = (__int64)v38;
                }
                v36 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                        a2,
                        0LL,
                        0LL,
                        v35,
                        v65);
              }
              if ( v36 )
              {
                v39 = wil::details::in1diag3::Return_Win32PreRelease(
                        retaddr,
                        283LL,
                        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                        (const char *)v36);
                operator delete[](v35);
                return v39;
              }
              else
              {
                v40 = v70;
                v41 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v70, v35, v65[0], v37);
                v42 = v41;
                if ( v41 >= 0 )
                {
                  v43 = (struct _TRACE_EVENT_INFO *)*((_QWORD *)v40 + 10);
                  if ( v35 != v43 )
                  {
                    operator delete[](v43);
                    *((_QWORD *)v40 + 10) = v35;
                  }
                  operator delete[](0LL);
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x11E,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                    (const char *)(unsigned int)v41);
                  operator delete[](v35);
                  return v42;
                }
              }
            }
            else
            {
              return 2147943568LL;
            }
          }
        }
        while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v26 + 2) != 11 )
        {
          if ( ++v26 >= *((_WORD *)a2 + 42) )
            goto LABEL_52;
        }
      }
      v49 = 1024;
      v50 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
      v67 = (void **)v50;
      LOWORD(v65[1]) = 0;
      v66 = 0;
      v51 = TraceLogging::MetadataReader::TeiFromPayload(v50, 0x400u, (unsigned __int16 *)&v65[1], a2, &v66);
      v52 = v51;
      if ( !v51 )
      {
        v53 = 0;
        for ( i = v50->TopLevelPropertyCount == 0; !i; i = v53 == v50->TopLevelPropertyCount )
        {
          if ( (v50->EventPropertyInfoArray[v53].Flags & 1) != 0
            && !TraceLogging::MetadataReader::TeiCheckRecurse(v50, v53, 0) )
          {
            v52 = 13LL;
            break;
          }
          ++v53;
        }
      }
      if ( (_DWORD)v52 == 122 )
      {
        v55 = v65[1];
        v56 = (struct _TRACE_EVENT_INFO *)operator new[](LOWORD(v65[1]));
        if ( v56 != v50 )
        {
          operator delete[](v50);
          v50 = v56;
          v67 = (void **)v56;
        }
        v49 = v55;
        v57 = TraceLogging::MetadataReader::TeiFromPayload(v50, v55, (unsigned __int16 *)&v65[1], a2, &v66);
        v52 = v57;
        if ( !v57 )
        {
          v58 = 0;
          if ( v50->TopLevelPropertyCount )
          {
            v59 = 1;
            while ( ((unsigned __int8)v59 & v50->EventPropertyInfoArray[v58].Flags) == 0
                 || TraceLogging::MetadataReader::TeiCheckRecurse(v50, v58, 0) )
            {
              v58 += v59;
              if ( v58 == v50->TopLevelPropertyCount )
                goto LABEL_104;
            }
            v52 = 13LL;
          }
        }
      }
LABEL_104:
      if ( (_DWORD)v52 )
      {
        v60 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                222LL,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                (const char *)v52);
        operator delete[](v50);
        return v60;
      }
      else
      {
        v61 = v66;
        *((_QWORD *)a2 + 12) += v66;
        *((_WORD *)a2 + 43) -= v61;
        v62 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v3, v50, v49, 0);
        v63 = v62;
        if ( v62 >= 0 )
        {
          v64 = (struct _TRACE_EVENT_INFO *)*((_QWORD *)v3 + 10);
          if ( v50 != v64 )
          {
            operator delete[](v64);
            *((_QWORD *)v3 + 10) = v50;
          }
          operator delete[](0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xEB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
            (const char *)(unsigned int)v62);
          operator delete[](v50);
          return v63;
        }
      }
    }
    v73 = 0LL;
    v74 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0 )
    {
      v8 = v73;
      if ( (_QWORD)v73 != *((_QWORD *)&v73 + 1) )
      {
        v9 = operator new(0x38uLL);
        if ( v9 )
        {
          *(_DWORD *)v9 = 0;
          v9[1] = 0LL;
          v9[2] = 0LL;
          v9[3] = 0LL;
          v9[4] = 0LL;
          v9[5] = 0LL;
          v9[6] = 0LL;
          *((_DWORD *)v9 + 1) = 1;
        }
        else
        {
          v9 = 0LL;
        }
        *(_OWORD *)v71 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
          v71,
          (Microsoft::Diagnostics::CProperty *)v9);
        Microsoft::Diagnostics::CProperty::CreateStructure(v71[0]);
        v65[0] = 0;
        v88 = 7LL;
        v87 = 0LL;
        LOWORD(Src[0]) = 0;
        v10 = 75 * ((*((_QWORD *)&v8 + 1) - (_QWORD)v8) / 20LL);
        if ( v10 != 7 && std::wstring::_Grow((unsigned __int64 *)Src, v10, 1) )
        {
          v87 = 0LL;
          v11 = Src;
          if ( v88 >= 8 )
            v11 = (void **)Src[0];
          *(_WORD *)v11 = 0;
        }
        for ( j = (IID *)v8; j != *((IID **)&v8 + 1); j = (IID *)((char *)j + 20) )
        {
          v68 = -1LL;
          v13 = (Microsoft::Diagnostics::EventMetadata::CProvider *)SRWLock[18].Ptr;
          v14 = (__int64 *)*((_QWORD *)v13 + 1);
          v15 = v13;
LABEL_19:
          v69 = v15;
          while ( !*((_BYTE *)v14 + 25) )
          {
            if ( memcmp_0(v14 + 4, j, 0x10uLL) >= 0 )
            {
              v15 = (Microsoft::Diagnostics::EventMetadata::CProvider *)v14;
              v14 = (__int64 *)*v14;
              goto LABEL_19;
            }
            v14 = (__int64 *)v14[2];
            v15 = v69;
          }
          if ( v15 != v13 && memcmp_0(j, (char *)v15 + 32, 0x10uLL) >= 0 )
            v13 = v69;
          if ( v13 == SRWLock[18].Ptr )
          {
            v17 = v68;
          }
          else
          {
            v16 = (_QWORD *)std::map<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>>::operator[](
                              &SRWLock[18],
                              j);
            v17 = (__int64)TickCount64 - *v16;
          }
          std::wstring::append(Src, L"[");
          v18 = Microsoft::Diagnostics::Utils::StringFromGUID(v90, j);
          std::wstring::append((_WORD **)Src, v18, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v90[3] >= (void *)8 )
            operator delete(v90[0]);
          std::wstring::append(Src, L",");
          v19 = std::to_wstring(v89, j[1].Data1);
          std::wstring::append((_WORD **)Src, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v89[3] >= (void *)8 )
            operator delete(v89[0]);
          std::wstring::append(Src, L",");
          v20 = std::to_wstring(v91, v17);
          std::wstring::append((_WORD **)Src, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v91[3] >= (void *)8 )
            operator delete(v91[0]);
          std::wstring::append(Src, L"] ");
          v65[0] += j[1].Data1;
        }
        v78 = 7LL;
        v77[2] = 0LL;
        LOWORD(v77[0]) = 0;
        std::wstring::assign(v77, (char *)L"ProviderCount", 0xDuLL);
        v67 = v77;
        v21 = (void *)v73;
        v22 = std::to_wstring(&v85, (*((_QWORD *)&v8 + 1) - (_QWORD)v73) / 20LL);
        v23 = (void **)std::wstring::wstring(v84, v77);
        v24 = v71[0];
        Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v71[0], v23, v22, 0xAu);
        if ( v78 >= 8 )
          operator delete(v77[0]);
        v82[3] = (void *)7;
        v82[2] = 0LL;
        LOWORD(v82[0]) = 0;
        std::wstring::assign(v82, (char *)L"TotalSize", 9uLL);
        Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v24, v82, v65[0]);
        v67 = v81;
        v81[3] = (void *)7;
        v81[2] = 0LL;
        LOWORD(v81[0]) = 0;
        std::wstring::assign(v81, Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v80[3] = (void *)7;
        v80[2] = 0LL;
        LOWORD(v80[0]) = 0;
        std::wstring::assign(v80, (char *)L"ProviderStats", 0xDuLL);
        Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v24, v80, v81);
        v79 = 0LL;
        v25 = v71[1];
        if ( v71[1] )
        {
          _InterlockedAdd((volatile signed __int32 *)v71[1] + 2, 1u);
          v25 = v71[1];
          v21 = (void *)v73;
          v24 = v71[0];
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v79, (__int64)v24, (__int64)v25);
        Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (char *)L"TdhFacade_ProviderStats_1",
          (__int64)&v79,
          0x400000000000LL,
          0,
          0,
          0);
        if ( v88 >= 8 )
          operator delete(Src[0]);
        v88 = 7LL;
        v87 = 0LL;
        LOWORD(Src[0]) = 0;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v71);
        v3 = v70;
        v7 = v76;
        goto LABEL_43;
      }
      v7 = v76;
    }
    v21 = (void *)v73;
LABEL_43:
    SRWLock[17].Ptr = TickCount64;
    if ( v21 )
      operator delete(v21);
    v6 = v75;
    goto LABEL_46;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
