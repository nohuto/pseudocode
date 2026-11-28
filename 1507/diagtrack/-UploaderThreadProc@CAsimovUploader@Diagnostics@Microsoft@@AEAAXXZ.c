/*
 * XREFs of ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC
 * Callers:
 *     ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800610B0 (-StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180001FD0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@I@Z @ 0x18001212C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180029DB8 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030A94 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030EA8 (-UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateNormalDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030F58 (-UpdateNormalDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?RVrandom_device@std@@@?$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z @ 0x1800495B8 (--$-RVrandom_device@std@@@-$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18004DCC4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DD48 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DD94 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DE00 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F53C (-Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18005F5B4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x18005F7A0 (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F80C (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800610D8 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063F80 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063FE8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x1800DDC48 (-_Random_device@std@@YAIXZ.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  int v1; // esi
  Microsoft::Diagnostics::CAsimovUploader *v2; // rdi
  DWORD v3; // r13d
  char v4; // r14
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r8
  DWORD v8; // ebx
  __int64 v9; // r9
  wil::details::in1diag3 *v10; // rcx
  char v11; // r15
  __int64 v12; // r8
  __int64 v13; // rdx
  signed __int32 v14; // eax
  __int32 v15; // eax
  const struct Microsoft::Diagnostics::CConditionalTimer::Config *v16; // r8
  char v17; // si
  char v18; // bl
  __int64 v19; // rdx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  const GUID *v23; // r8
  __int64 v24; // rdx
  const GUID *v25; // r8
  const GUID *v26; // r9
  unsigned int v27; // eax
  int v28; // edx
  unsigned int v29; // ebx
  const GUID *v30; // r8
  const GUID *v31; // r9
  unsigned int v32; // eax
  int v33; // edx
  unsigned int v34; // ebx
  const struct _TlgProvider_t *v35; // rcx
  const GUID *v36; // r8
  const GUID *v37; // r9
  char v38; // al
  DWORD *v39; // rcx
  Microsoft::Diagnostics::CSystemStateManager *v40; // rdx
  signed __int32 v41; // eax
  unsigned int v42; // ebx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  signed __int32 v45; // eax
  signed __int32 v46; // ett
  __int64 v47; // rdx
  const GUID *v48; // r9
  __int64 v49; // rdx
  Microsoft::Diagnostics::CRingBufferEventStore *v50; // rsi
  _RTL_CRITICAL_SECTION *v51; // rbx
  int v52; // r12d
  int v53; // r14d
  Microsoft::Diagnostics::CRingBuffer **v54; // r15
  int v55; // eax
  char v56; // al
  __int16 v57; // [rsp+58h] [rbp-B0h]
  char v58; // [rsp+5Ah] [rbp-AEh] BYREF
  char v59; // [rsp+5Bh] [rbp-ADh] BYREF
  int v60; // [rsp+5Ch] [rbp-ACh]
  unsigned int v61; // [rsp+60h] [rbp-A8h]
  unsigned int v62; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v63; // [rsp+68h] [rbp-A0h] BYREF
  int v64; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v65; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG TickCount64; // [rsp+78h] [rbp-90h]
  _DWORD v67[6]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v68[6]; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::Diagnostics::CAsimovUploader *v69; // [rsp+B0h] [rbp-58h]
  void **v70; // [rsp+B8h] [rbp-50h]
  char v71; // [rsp+C0h] [rbp-48h]
  void *Block[6]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v73; // [rsp+F8h] [rbp-10h] BYREF
  char v74; // [rsp+100h] [rbp-8h]
  void *v75[3]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v76; // [rsp+120h] [rbp+18h]
  __int128 v77; // [rsp+128h] [rbp+20h] BYREF
  __int64 v78; // [rsp+138h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+38h]
  __int16 v80; // [rsp+148h] [rbp+40h]
  __int64 v81; // [rsp+158h] [rbp+50h] BYREF
  char v82; // [rsp+160h] [rbp+58h]
  void *v83[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v84; // [rsp+180h] [rbp+78h]
  __int128 v85; // [rsp+188h] [rbp+80h] BYREF
  __int64 v86; // [rsp+198h] [rbp+90h]
  __int64 v87; // [rsp+1A0h] [rbp+98h]
  __int16 v88; // [rsp+1A8h] [rbp+A0h]
  void *v89[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int64 v90; // [rsp+1D0h] [rbp+C8h]
  void *v91[6]; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v92[3]; // [rsp+208h] [rbp+100h] BYREF
  unsigned __int64 v93; // [rsp+220h] [rbp+118h]
  void *v94[4]; // [rsp+228h] [rbp+120h] BYREF
  void *v95[4]; // [rsp+248h] [rbp+140h] BYREF
  void *v96[4]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE pData[32]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  Block[4] = (void *)-2LL;
  v2 = this;
  v69 = this;
  memset_0(Block, 0, 0x20uLL);
  v3 = -1;
  v4 = 0;
  v96[0] = *((void **)v2 + 12);
  v96[1] = *((void **)v2 + 100);
  v96[2] = *((void **)v2 + 4);
  v96[3] = *((void **)v2 + 6);
  v5 = 0;
  v57 = 0;
  LOBYTE(v1) = 0;
  v60 = v1;
  TickCount64 = GetTickCount64();
  v61 = 0;
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(qword_180143780, *((void **)v2 + 4), 1);
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
    qword_180143798,
    (char *)L"AsimovUploader",
    0);
  v8 = Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(v6, v96, v7, 0xFFFFFFFF);
  v9 = 0xFFFFFFFFLL;
  v10 = retaddr;
  if ( v8 != -1 )
  {
    while ( 1 )
    {
      v11 = 0;
      v63 = -1;
      v62 = -1;
      v70 = v91;
      v12 = 1LL;
      v71 = 1;
      v13 = 0LL;
      if ( !v8 )
      {
        _m_prefetchw((char *)v2 + 76);
        if ( _InterlockedOr((volatile signed __int32 *)v2 + 19, 0) )
        {
          v5 = 1;
          LOBYTE(v57) = 1;
          LOBYTE(v60) = 1;
        }
        goto LABEL_16;
      }
      if ( v8 == 1 )
        break;
      if ( v8 == 2 )
      {
        v5 = 1;
        LOBYTE(v57) = 1;
        _m_prefetchw((char *)v2 + 80);
        v14 = _InterlockedOr((volatile signed __int32 *)v2 + 20, 0);
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            v68[4] = -1;
            v68[0] = *((_DWORD *)v2 + 3);
            v68[1] = 14400000;
            v68[3] = -1;
            v68[2] = -1;
            v68[5] = *((_DWORD *)v2 + 4);
            Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
              L"NormalTimer",
              (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v68,
              1);
            v15 = 2;
            v16 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v68;
            goto LABEL_11;
          }
        }
        else
        {
          v67[4] = -1;
          v67[0] = *((_DWORD *)v2 + 3);
          v67[1] = 3600000;
          v67[3] = -1;
          v67[2] = -1;
          v67[5] = *((_DWORD *)v2 + 4);
          Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
            L"PhaseShiftTimer",
            (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v67,
            1);
          v15 = 1;
          v16 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v67;
LABEL_11:
          _InterlockedExchange((volatile __int32 *)v2 + 20, v15);
          Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(qword_180143780, *((void **)v2 + 4), v16);
        }
LABEL_16:
        TickCount64 = GetTickCount64();
        v12 = 1LL;
        goto LABEL_17;
      }
      v1 = (unsigned __int8)v1;
      if ( v8 == 3 )
        v1 = 1;
      v60 = v1;
      if ( v8 != 258 )
        goto LABEL_16;
LABEL_17:
      if ( v5 && v8 <= 3 )
      {
        v17 = 1;
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)qword_180143718, 0);
        v18 = 0;
      }
      else
      {
        v18 = 0;
        v17 = 0;
      }
      _m_prefetchw((char *)v2 + 72);
      if ( _InterlockedOr((volatile signed __int32 *)v2 + 18, 0) )
      {
        _m_prefetchw((char *)v2 + 76);
        if ( !_InterlockedOr((volatile signed __int32 *)v2 + 19, 0) )
        {
          Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(
            (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
            v13,
            (const GUID *)v12,
            (const GUID *)v9);
          Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(v91);
          free(Block[0]);
          free(Block[1]);
          return;
        }
      }
      if ( !*((_DWORD *)v2 + 179) )
      {
        if ( *((_BYTE *)qword_180143780 + 132)
          || (_m_prefetchw((char *)qword_180143780 + 128),
              _InterlockedOr((volatile signed __int32 *)qword_180143780 + 32, 0)) )
        {
          ++*((_DWORD *)v2 + 194);
          v93 = 15LL;
          v92[2] = 0LL;
          LOBYTE(v92[0]) = 0;
          std::string::assign(v92, (char *)&psz.Data1 + 2, 0LL);
          std::_Random_device();
          if ( v93 >= 0x10 )
            operator delete(v92[0]);
          v65 = 0x6400000001LL;
          if ( (unsigned int)std::uniform_int<unsigned int>::operator()<std::random_device>((int *)&v65) <= *((_DWORD *)v2 + 183) )
          {
            ++*((_DWORD *)v2 + 195);
            Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(
              (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
              v19,
              v20,
              v21);
            v4 = 0;
            goto LABEL_136;
          }
        }
      }
      v64 = 0;
      v90 = 7LL;
      v89[2] = 0LL;
      LOWORD(v89[0]) = 0;
      std::wstring::assign(v89, (char *)L"DisableAllUploads", 0x11uLL);
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v89, &v64);
      if ( v90 >= 8 )
        operator delete(v89[0]);
      if ( (_BYTE)v60 && v64 != 1 )
      {
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)qword_180143718, 1);
        v81 = 0LL;
        v82 = 0;
        v84 = 15LL;
        v83[2] = 0LL;
        LOBYTE(v83[0]) = 0;
        v85 = 0LL;
        v86 = 0LL;
        v87 = 0LL;
        v88 = -1;
        if ( Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
               (__int64)qword_180143718,
               1,
               (struct Microsoft::Diagnostics::ReadResult *)&v81) )
        {
          if ( !*((_BYTE *)v2 + 740) && v91[0] )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate(
              (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
              v24,
              v25,
              v26);
          v58 = 0;
          v27 = (unsigned int)Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v95, (__int64 *)v83);
          LOBYTE(v28) = v82;
          v29 = 1000
              * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                  (_DWORD)v2,
                  v28,
                  v27,
                  (unsigned int)&v85,
                  HIDWORD(v87),
                  1,
                  (__int64)Block,
                  0,
                  (__int64)&v58);
          v63 = v29;
          if ( v95[3] >= (void *)8 )
            operator delete(v95[0]);
          if ( v29 )
          {
            v18 = 0;
            byte_1801437A9 = 0;
          }
          else
          {
            v11 = 1;
            v18 = 0;
            LOBYTE(v60) = 0;
            v63 = -1;
            GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)v2 + 104) + 8LL));
            Microsoft::Diagnostics::CLatencyData::UpdateRealtimeDbLatency(qword_180143768);
            Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
              (Microsoft::Diagnostics::CRingBuffer **)qword_180143718,
              (const struct Microsoft::Diagnostics::ReadResult *)&v81);
          }
          if ( v58 )
            Microsoft::Diagnostics::CRingBufferEventStore::Clear((__int64)qword_180143718);
        }
        else
        {
          LOBYTE(v60) = 0;
        }
        if ( (_QWORD)v85 )
        {
          operator delete((void *)v85);
          v85 = 0LL;
          v86 = 0LL;
        }
        if ( v84 >= 0x10 )
          operator delete(v83[0]);
      }
      if ( !v5 || v64 == 1 )
      {
        LOBYTE(v57) = 0;
      }
      else
      {
        v73 = 0LL;
        v74 = 0;
        v76 = 15LL;
        v75[2] = 0LL;
        LOBYTE(v75[0]) = 0;
        v77 = 0LL;
        v78 = 0LL;
        v79 = 0LL;
        v80 = -1;
        if ( Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
               (__int64)qword_180143718,
               0,
               (struct Microsoft::Diagnostics::ReadResult *)&v73) )
        {
          if ( !*((_BYTE *)v2 + 740) && v91[0] )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate(
              (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
              v24,
              v30,
              v31);
          v59 = 0;
          if ( *((_BYTE *)v2 + 741) || HIBYTE(v57) )
            v18 = 1;
          v32 = (unsigned int)Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v94, (__int64 *)v75);
          LOBYTE(v33) = v74;
          v34 = 1000
              * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                  (_DWORD)v2,
                  v33,
                  v32,
                  (unsigned int)&v77,
                  HIDWORD(v79),
                  v18,
                  (__int64)Block,
                  0,
                  (__int64)&v59);
          v62 = v34;
          if ( v94[3] >= (void *)8 )
            operator delete(v94[0]);
          if ( v34 )
          {
            byte_1801437A9 = 0;
          }
          else
          {
            v4 = 1;
            LOBYTE(v57) = 0;
            v62 = -1;
            GetSystemTimeAsFileTime(*((LPFILETIME *)v2 + 104));
            if ( v17 )
            {
              Microsoft::Diagnostics::CLatencyData::UpdateNormalDbLatency(qword_180143768);
              Microsoft::Diagnostics::CLatencyData::Fire(qword_180143768);
            }
            Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
              (Microsoft::Diagnostics::CRingBuffer **)qword_180143718,
              (const struct Microsoft::Diagnostics::ReadResult *)&v73);
          }
          if ( v59 )
            Microsoft::Diagnostics::CRingBufferEventStore::Clear((__int64)qword_180143718);
        }
        else
        {
          LOBYTE(v57) = 0;
        }
        if ( (_QWORD)v77 )
        {
          operator delete((void *)v77);
          v77 = 0LL;
          v78 = 0LL;
        }
        if ( v76 >= 0x10 )
          operator delete(v75[0]);
      }
      if ( v11 )
      {
        if ( Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)qword_180143718, v24, 1)
          || (_m_prefetchw((char *)v2 + 76), _InterlockedOr((volatile signed __int32 *)v2 + 19, 0)) )
        {
          LOBYTE(v60) = 1;
          v63 = 0;
        }
        else if ( !Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                     (__int64)qword_180143718,
                     1) )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v2);
        }
      }
      if ( v4 )
      {
        if ( Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)qword_180143718, v24, 0)
          || (_m_prefetchw((char *)v2 + 76),
              v35 = (const struct _TlgProvider_t *)*((unsigned int *)v2 + 19),
              _InterlockedOr((volatile signed __int32 *)v2 + 19, 0)) )
        {
          LOBYTE(v57) = 1;
          v62 = 0;
        }
        else if ( !Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                     (__int64)qword_180143718,
                     0) )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v2);
        }
        if ( (unsigned int)dword_180143610 > 4 )
        {
          if ( (qword_180143620 & 0x10000) == 0
            || (v38 = 1, (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider) )
          {
            v38 = 0;
          }
          if ( v38 )
            TlgWrite(v35, &unk_180111D06, v36, v37, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      _m_prefetchw((char *)v2 + 76);
      if ( _InterlockedOr((volatile signed __int32 *)v2 + 19, 0) )
      {
        v3 = 0;
        if ( !v11 && !v4 )
          _InterlockedExchange((volatile __int32 *)v2 + 19, 0);
LABEL_112:
        v61 = 0;
        v44 = *((_DWORD *)v2 + 178);
LABEL_113:
        *((_DWORD *)v2 + 179) = v44;
        goto LABEL_114;
      }
      v39 = &v62;
      if ( v62 >= v63 )
        v39 = &v63;
      v3 = *v39;
      if ( *v39 - 1 > 0xFFFFFFFD )
        goto LABEL_112;
      v40 = qword_180143780;
      if ( !*((_BYTE *)qword_180143780 + 132) )
      {
        _m_prefetchw((char *)qword_180143780 + 128);
        v41 = _InterlockedOr((volatile signed __int32 *)qword_180143780 + 32, 0);
        v40 = qword_180143780;
        if ( !v41 )
        {
          v42 = v61;
LABEL_105:
          if ( *((_BYTE *)v40 + 132) )
            goto LABEL_111;
          _m_prefetchw((char *)v40 + 128);
          v45 = *((_DWORD *)v40 + 32);
          do
          {
            v46 = v45;
            v45 = _InterlockedCompareExchange((volatile signed __int32 *)v40 + 32, v45, v45);
          }
          while ( v46 != v45 );
          if ( v45 || v42 < *((_DWORD *)v2 + 178) )
          {
LABEL_111:
            v61 = v42 + 1;
          }
          else
          {
            v3 = -1;
            v61 = 0;
            *((_DWORD *)v2 + 182) = *((_DWORD *)v2 + 180);
          }
          goto LABEL_114;
        }
      }
      v43 = *((_DWORD *)v2 + 179);
      v42 = v61;
      if ( v61 < v43 )
        goto LABEL_105;
      v3 = -1;
      v61 = 0;
      *((_DWORD *)v2 + 182) = *((_DWORD *)v2 + 180);
      if ( v43 )
      {
        v44 = v43 - 1;
        goto LABEL_113;
      }
LABEL_114:
      if ( GetTickCount64() - TickCount64 > 0x124F80 && !HIBYTE(v57) )
      {
        v3 = -1;
        if ( Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)qword_180143718, v47, 0)
          || !Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty((__int64)qword_180143718, 0) )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v2);
        }
        if ( !Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData((__int64)qword_180143718, v49, 1)
          && Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty((__int64)qword_180143718, 1) )
        {
LABEL_123:
          v50 = qword_180143718;
          v51 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143718 + 32);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143718 + 32));
          v52 = 0;
          do
          {
            v53 = 0;
            v54 = (Microsoft::Diagnostics::CRingBuffer **)v50;
            do
            {
              v55 = Microsoft::Diagnostics::CRingBuffer::Flush(*v54);
              if ( v55 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x186,
                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
                  (const char *)(unsigned int)v55);
              ++v53;
              ++v54;
            }
            while ( (unsigned __int64)v53 < 2 );
            ++v52;
            v50 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v50 + 16);
          }
          while ( (unsigned __int64)v52 < 2 );
          v2 = v69;
          LeaveCriticalSection(v51);
          goto LABEL_130;
        }
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v2);
      }
      if ( v3 == -1 )
        goto LABEL_123;
LABEL_130:
      v4 = 0;
      if ( v3 )
      {
        HIBYTE(v57) = 0;
        v56 = v71;
      }
      else
      {
        v56 = 0;
      }
      if ( v56 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(
          (Microsoft::Diagnostics::PdcNetworkActivation *)v91,
          v47,
          v23,
          v48);
      v5 = v57;
LABEL_136:
      v8 = Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(v22, v96, (__int64)v23, v3);
      v10 = retaddr;
      v9 = 0xFFFFFFFFLL;
      if ( v8 == -1 )
        goto LABEL_139;
      LOBYTE(v1) = v60;
    }
    LOBYTE(v60) = 1;
    v5 = 1;
    v57 = 257;
    goto LABEL_16;
  }
LABEL_139:
  wil::details::in1diag3::Throw_GetLastError(
    v10,
    (void *)0x1E3,
    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
    (const char *)0xFFFFFFFFLL);
}
