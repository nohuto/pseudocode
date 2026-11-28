/*
 * XREFs of ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x1804C13B4
 * Callers:
 *     ??$?0PEAUIAppLayoutOperation@@@ApplyLayoutOperationHelper@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEAUIAppLayoutOperation@@@Z @ 0x1804BC568 (--$-0PEAUIAppLayoutOperation@@@ApplyLayoutOperationHelper@TabletModeTraceLogging@@AEAA@U-$integr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800742C8 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1AppLayoutData@TabletModeTraceLogging@@QEAA@XZ @ 0x1804BC96C (--1AppLayoutData@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@SAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x1804BEBB4 (-GetAppLayoutOperationData@TabletModeTraceLogging@@SAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 */

void __fastcall TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
        TabletModeTraceLogging::ApplyLayoutOperationHelper *this,
        struct IAppLayoutOperation *a2)
{
  int AppLayoutOperationData; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v11; // [rsp+44h] [rbp-BCh] BYREF
  char v12; // [rsp+48h] [rbp-B8h] BYREF
  char v13; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int128 v17; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v23[4]; // [rsp+B8h] [rbp-48h] BYREF
  char v24; // [rsp+BCh] [rbp-44h] BYREF
  char v25; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+C4h] [rbp-3Ch] BYREF
  LPCWSTR v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int64 v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v31; // [rsp+100h] [rbp+0h] BYREF
  LPCWSTR v32; // [rsp+108h] [rbp+8h]
  __int64 v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  __int128 v35; // [rsp+120h] [rbp+20h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+150h] [rbp+50h]
  __int64 v38; // [rsp+158h] [rbp+58h]
  _BYTE *v39; // [rsp+160h] [rbp+60h]
  __int64 v40; // [rsp+168h] [rbp+68h]
  char *v41; // [rsp+170h] [rbp+70h]
  __int64 v42; // [rsp+178h] [rbp+78h]
  char *v43; // [rsp+180h] [rbp+80h]
  __int64 v44; // [rsp+188h] [rbp+88h]
  char *v45; // [rsp+190h] [rbp+90h]
  __int64 v46; // [rsp+198h] [rbp+98h]
  _BYTE v47[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 *v48; // [rsp+1B0h] [rbp+B0h]
  __int64 v49; // [rsp+1B8h] [rbp+B8h]
  char *v50; // [rsp+1C0h] [rbp+C0h]
  __int64 v51; // [rsp+1C8h] [rbp+C8h]
  char *v52; // [rsp+1D0h] [rbp+D0h]
  __int64 v53; // [rsp+1D8h] [rbp+D8h]
  char *v54; // [rsp+1E0h] [rbp+E0h]
  __int64 v55; // [rsp+1E8h] [rbp+E8h]
  _BYTE v56[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 *v57; // [rsp+200h] [rbp+100h]
  __int64 v58; // [rsp+208h] [rbp+108h]
  char *v59; // [rsp+210h] [rbp+110h]
  __int64 v60; // [rsp+218h] [rbp+118h]
  __int64 *v61; // [rsp+220h] [rbp+120h]
  __int64 v62; // [rsp+228h] [rbp+128h]
  char *v63; // [rsp+230h] [rbp+130h]
  __int64 v64; // [rsp+238h] [rbp+138h]
  _BYTE *v65; // [rsp+240h] [rbp+140h]
  __int64 v66; // [rsp+248h] [rbp+148h]
  char *v67; // [rsp+250h] [rbp+150h]
  __int64 v68; // [rsp+258h] [rbp+158h]
  char *v69; // [rsp+260h] [rbp+160h]
  __int64 v70; // [rsp+268h] [rbp+168h]
  char *v71; // [rsp+270h] [rbp+170h]
  __int64 v72; // [rsp+278h] [rbp+178h]
  _BYTE v73[16]; // [rsp+280h] [rbp+180h] BYREF
  __int64 *v74; // [rsp+290h] [rbp+190h]
  __int64 v75; // [rsp+298h] [rbp+198h]
  char *v76; // [rsp+2A0h] [rbp+1A0h]
  __int64 v77; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v78; // [rsp+2B0h] [rbp+1B0h]
  __int64 v79; // [rsp+2B8h] [rbp+1B8h]
  char *v80; // [rsp+2C0h] [rbp+1C0h]
  __int64 v81; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v82[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 *v83; // [rsp+2E0h] [rbp+1E0h]
  __int64 v84; // [rsp+2E8h] [rbp+1E8h]
  char *v85; // [rsp+2F0h] [rbp+1F0h]
  __int64 v86; // [rsp+2F8h] [rbp+1F8h]
  char *v87; // [rsp+300h] [rbp+200h]
  __int64 v88; // [rsp+308h] [rbp+208h]
  char *v89; // [rsp+310h] [rbp+210h]
  __int64 v90; // [rsp+318h] [rbp+218h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  pwsz = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  AppLayoutOperationData = TabletModeTraceLogging::GetAppLayoutOperationData(
                             a2,
                             (struct TabletModeTraceLogging::AppLayoutOperationData *)v10);
  if ( AppLayoutOperationData >= 0 )
  {
    wil::ActivityBase<0,0,5>::zInternalStart((__int64)this);
    v7 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
    if ( *(_DWORD *)v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v39 = v10;
      v41 = &v11;
      v43 = &v12;
      v45 = &v13;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      v44 = 4LL;
      v46 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, pwsz);
      v50 = (char *)&v17 + 4;
      v48 = &v17;
      v52 = (char *)&v17 + 8;
      v49 = 4LL;
      v54 = (char *)&v17 + 12;
      v51 = 4LL;
      v53 = 4LL;
      v55 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v18);
      v59 = (char *)&v21 + 4;
      v57 = &v21;
      v61 = &v22;
      v58 = 4LL;
      v63 = (char *)&v22 + 4;
      v65 = v23;
      v67 = &v24;
      v69 = &v25;
      v71 = &v26;
      v60 = 4LL;
      v62 = 4LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, v27);
      v76 = (char *)&v30 + 4;
      v74 = &v30;
      v78 = &v31;
      v75 = 4LL;
      v80 = (char *)&v31 + 4;
      v77 = 4LL;
      v79 = 4LL;
      v81 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v82, v32);
      v84 = 4LL;
      v83 = &v35;
      v85 = (char *)&v35 + 4;
      v87 = (char *)&v35 + 8;
      v89 = (char *)&v35 + 12;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 4LL;
      v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
      TlgWrite(v7, &unk_18062AFDE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 0x1Fu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v4, v5, v6);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)AppLayoutOperationData);
  }
  TabletModeTraceLogging::AppLayoutData::~AppLayoutData((TabletModeTraceLogging::AppLayoutData *)v23);
  TabletModeTraceLogging::AppLayoutData::~AppLayoutData((TabletModeTraceLogging::AppLayoutData *)v10);
}
