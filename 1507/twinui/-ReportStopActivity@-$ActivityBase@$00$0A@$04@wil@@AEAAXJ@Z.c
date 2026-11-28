/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z @ 0x1800659B4
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@GetImmersiveMonitor@OneStartTelemetry@@MEAAXXZ @ 0x180065C80 (-StopActivity@GetImmersiveMonitor@OneStartTelemetry@@MEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?StopActivity@PerformDelayedInitialization@OneStartTelemetry@@MEAAXXZ @ 0x1800B94D0 (-StopActivity@PerformDelayedInitialization@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToServices@OneStartTelemetry@@MEAAXXZ @ 0x1800B96C0 (-StopActivity@SubscribeToServices@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@MEAAXXZ @ 0x1800D7250 (-StopActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::ReportStopActivity(
        OneStartTelemetry::SubscribeToServices *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  void (__fastcall *v5)(OneStartTelemetry::GetImmersiveMonitor *__hidden); // rdi
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // eax
  const CHAR *v11; // rdx
  __int64 v12; // r10
  const CHAR *v13; // rdx
  int *v14; // r10
  int v15; // ecx
  const WCHAR *v16; // rdx
  __int64 v17; // r10
  int v18; // ecx
  const CHAR *v19; // rdx
  __int64 v20; // r10
  DWORD v21; // ecx
  const CHAR *v22; // rdx
  __int64 v23; // r10
  __int64 v24; // r10
  int v25; // ecx
  const CHAR *v26; // rdx
  __int64 v27; // r10
  TraceLoggingHProvider v28; // r11
  const struct _TlgProvider_t *v29; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v31; // rdx
  DWORD v32; // [rsp+38h] [rbp-D0h] BYREF
  int v33; // [rsp+3Ch] [rbp-CCh] BYREF
  int v34; // [rsp+40h] [rbp-C8h] BYREF
  int v35; // [rsp+44h] [rbp-C4h] BYREF
  int v36; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v38; // [rsp+78h] [rbp-90h]
  int v39; // [rsp+80h] [rbp-88h]
  int v40; // [rsp+84h] [rbp-84h]
  char v41[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-68h]
  int v44; // [rsp+A4h] [rbp-64h]
  char v45[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v46; // [rsp+B8h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C4h] [rbp-44h]
  char v49[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+E0h] [rbp-28h]
  int v52; // [rsp+E4h] [rbp-24h]
  char v53[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v54; // [rsp+F8h] [rbp-10h]
  int v55; // [rsp+100h] [rbp-8h]
  int v56; // [rsp+104h] [rbp-4h]
  char v57[16]; // [rsp+108h] [rbp+0h] BYREF
  char v58[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v59; // [rsp+128h] [rbp+20h]
  int v60; // [rsp+130h] [rbp+28h]
  int v61; // [rsp+134h] [rbp+2Ch]
  char v62[16]; // [rsp+138h] [rbp+30h] BYREF
  char v63[16]; // [rsp+148h] [rbp+40h] BYREF
  char v64[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v65; // [rsp+178h] [rbp+70h]
  int v66; // [rsp+180h] [rbp+78h]
  int v67; // [rsp+184h] [rbp+7Ch]
  DWORD *v68; // [rsp+188h] [rbp+80h]
  int v69; // [rsp+190h] [rbp+88h]
  int v70; // [rsp+194h] [rbp+8Ch]
  char v71[16]; // [rsp+198h] [rbp+90h] BYREF
  char v72[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v3 = (unsigned int)a2;
  if ( (int)a2 < 0 )
  {
    v6 = *((_QWORD *)this + 6);
    v7 = *(_DWORD *)(v6 + 84);
    if ( v7 < 0 && v7 == *(_DWORD *)(v6 + 92) )
      v8 = v6 + 88;
    else
      v8 = 0LL;
    if ( v8 )
    {
      if ( **(_DWORD **)(v6 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
      {
        v10 = *(_DWORD *)(v9 + 4);
        v11 = *(const CHAR **)(v9 + 48);
        v40 = 0;
        v34 = v10;
        v38 = &v34;
        v39 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
        v13 = *(const CHAR **)(v12 + 120);
        v44 = 0;
        v42 = v12 + 56;
        v43 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v13);
        v15 = *v14;
        v16 = (const WCHAR *)*((_QWORD *)v14 + 2);
        v48 = 0;
        v36 = v15;
        v46 = &v36;
        v47 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v16);
        v18 = *(_DWORD *)(v17 + 24);
        v19 = *(const CHAR **)(v17 + 64);
        v52 = 0;
        v35 = v18;
        v50 = &v35;
        v51 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v19);
        v21 = *(_DWORD *)(v20 + 72);
        v22 = *(const CHAR **)(v20 + 80);
        v56 = 0;
        v32 = v21;
        v54 = &v32;
        v55 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v22);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *(LPCWSTR *)(v23 + 88));
        v25 = *(_DWORD *)(v24 + 96);
        v26 = *(const CHAR **)(v24 + 104);
        v61 = 0;
        v33 = v25;
        v59 = &v33;
        v60 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v26);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *(LPCWSTR *)(v27 + 112));
        TlgWrite(
          v28,
          &unk_1806229C4,
          (LPCGUID)(*((_QWORD *)this + 6) + 8LL),
          0LL,
          0x10u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v29 = *(const struct _TlgProvider_t **)(v6 + 40);
      if ( *(_DWORD *)v29 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
      {
        v67 = 0;
        v65 = &v33;
        v66 = 4;
        v33 = v3;
        CurrentThreadId = GetCurrentThreadId();
        v31 = *((_QWORD *)this + 6);
        v70 = 0;
        v32 = CurrentThreadId;
        v68 = &v32;
        v69 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, *(LPCSTR *)(v31 + 56));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *(LPCWSTR *)(*((_QWORD *)this + 6) + 64LL));
        TlgWrite(v29, &unk_180622959, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v64);
      }
    }
  }
  v5 = *(void (__fastcall **)(OneStartTelemetry::GetImmersiveMonitor *__hidden))(*(_QWORD *)this + 8LL);
  if ( v5 == OneStartTelemetry::GetImmersiveMonitor::StopActivity )
  {
    OneStartTelemetry::GetImmersiveMonitor::StopActivity(this);
  }
  else if ( v5 == ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StopActivity )
  {
    ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StopActivity(this);
  }
  else if ( v5 == OneStartTelemetry::PerformDelayedInitialization::StopActivity )
  {
    OneStartTelemetry::PerformDelayedInitialization::StopActivity(this);
  }
  else if ( v5 == OneStartTelemetry::SubscribeToServices::StopActivity )
  {
    OneStartTelemetry::SubscribeToServices::StopActivity(this);
  }
  else
  {
    ((void (__fastcall *)(OneStartTelemetry::SubscribeToServices *, __int64, __int64, __int64))v5)(this, a2, a3, v3);
  }
}
