/*
 * XREFs of ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x1800C5CAC (--0CHttpRequest@@QEAA@XZ.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800C5FEC (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?LogExchange@CTpLogger@@QEAAJPEBG00KKJKPEAXKPEAVCByteStream@@KJKKJK1KK@Z @ 0x1800C9624 (-LogExchange@CTpLogger@@QEAAJPEBG00KKJKPEAXKPEAVCByteStream@@KJKKJK1KK@Z.c)
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 *     WPP_SF_S @ 0x1800CD204 (WPP_SF_S.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800CE930 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x1800CE96C (-OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?GetSize@CCompoundStream@@UEAA_KXZ @ 0x1800CEF50 (-GetSize@CCompoundStream@@UEAA_KXZ.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ??1CTpSettings@@UEAA@XZ @ 0x1800D1308 (--1CTpSettings@@UEAA@XZ.c)
 *     ?ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z @ 0x1800D1360 (-ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z.c)
 *     ?ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z @ 0x1800D147C (-ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z.c)
 *     ?GetEnvironmentVariableUInt32@CTpSettings@@CAJPEAIPEBG@Z @ 0x1800D1514 (-GetEnvironmentVariableUInt32@CTpSettings@@CAJPEAIPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpTransport::DoExchange(
        struct CTpRequestMessage *this,
        struct CByteStream *a2,
        struct CTpResponseMessage *a3,
        int (*const *a4)(const unsigned __int16 *, struct ITpCommand **),
        struct ITpCallbacks *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        void *a8,
        void *a9,
        struct CTpLogger *a10,
        const unsigned __int16 *a11,
        struct ISequentialStream *a12)
{
  unsigned int v13; // r13d
  const unsigned __int16 *v14; // r12
  unsigned int DWORD; // r14d
  const unsigned __int16 *v16; // r9
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  const unsigned __int16 *v21; // rax
  int Resource; // edi
  const wchar_t *v23; // rax
  int v24; // r13d
  _UNKNOWN **v25; // rcx
  DWORD TickCount; // r12d
  HANDLE v27; // rbx
  DWORD v28; // eax
  signed int LastError; // eax
  unsigned int v30; // ecx
  __int64 v31; // rax
  int v32; // edi
  DWORD v33; // ebx
  const unsigned __int16 *v34; // r15
  DWORD v35; // r15d
  int v36; // eax
  _QWORD *v37; // r14
  int (*const *v38)(const unsigned __int16 *, struct ITpCommand **); // r8
  unsigned int v39; // r14d
  int v41; // [rsp+30h] [rbp-F8h]
  int v42; // [rsp+30h] [rbp-F8h]
  size_t v43; // [rsp+50h] [rbp-D8h]
  struct CByteStream *v44; // [rsp+58h] [rbp-D0h]
  size_t v45; // [rsp+98h] [rbp-90h]
  unsigned __int16 *v46; // [rsp+B0h] [rbp-78h]
  void *ppvObject; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int16 *v48[2]; // [rsp+C0h] [rbp-68h] BYREF
  unsigned int v49; // [rsp+D0h] [rbp-58h]
  int v50; // [rsp+D4h] [rbp-54h] BYREF
  struct IXmlReader *v51; // [rsp+D8h] [rbp-50h] BYREF
  int v52; // [rsp+E0h] [rbp-48h]
  int v53; // [rsp+E4h] [rbp-44h]
  DWORD v54; // [rsp+E8h] [rbp-40h]
  int v55; // [rsp+ECh] [rbp-3Ch]
  _QWORD *v56; // [rsp+F0h] [rbp-38h] BYREF
  int v57; // [rsp+F8h] [rbp-30h] BYREF
  unsigned int v58; // [rsp+FCh] [rbp-2Ch] BYREF
  void **v59; // [rsp+100h] [rbp-28h] BYREF
  void *Buffer; // [rsp+108h] [rbp-20h]
  size_t ElementSize; // [rsp+110h] [rbp-18h]
  __int64 v62; // [rsp+118h] [rbp-10h]
  void **v63; // [rsp+128h] [rbp+0h] BYREF
  unsigned __int16 *v64[2]; // [rsp+130h] [rbp+8h] BYREF
  unsigned __int16 *v65[2]; // [rsp+140h] [rbp+18h] BYREF
  _QWORD v66[2]; // [rsp+150h] [rbp+28h] BYREF
  _QWORD v67[2]; // [rsp+160h] [rbp+38h] BYREF
  int v68[2]; // [rsp+170h] [rbp+48h] BYREF
  __int16 v69; // [rsp+178h] [rbp+50h]
  int v70[3]; // [rsp+17Ch] [rbp+54h] BYREF
  struct ITpCallbacks *v71; // [rsp+188h] [rbp+60h] BYREF
  int Size; // [rsp+190h] [rbp+68h]
  char v73; // [rsp+194h] [rbp+6Ch]
  _QWORD v74[4]; // [rsp+198h] [rbp+70h] BYREF
  _QWORD v75[4]; // [rsp+1B8h] [rbp+90h] BYREF
  CTpResponseMessage *v76; // [rsp+1D8h] [rbp+B0h]
  CTpLogger *v77; // [rsp+1E0h] [rbp+B8h]
  _QWORD v78[2]; // [rsp+1E8h] [rbp+C0h] BYREF
  HANDLE hHandle; // [rsp+1F8h] [rbp+D0h]
  _QWORD v80[2]; // [rsp+200h] [rbp+D8h] BYREF
  int v81; // [rsp+210h] [rbp+E8h]
  _QWORD v82[2]; // [rsp+218h] [rbp+F0h] BYREF
  int v83; // [rsp+228h] [rbp+100h]
  __int64 v84; // [rsp+230h] [rbp+108h]
  void **v85; // [rsp+238h] [rbp+110h] BYREF
  __int64 v86; // [rsp+240h] [rbp+118h]
  _QWORD v87[32]; // [rsp+248h] [rbp+120h] BYREF
  _BYTE v88[280]; // [rsp+348h] [rbp+220h] BYREF
  __int64 v89; // [rsp+460h] [rbp+338h]
  unsigned int v90; // [rsp+468h] [rbp+340h]
  unsigned int v91; // [rsp+46Ch] [rbp+344h]
  unsigned int v92; // [rsp+474h] [rbp+34Ch]
  unsigned int v93; // [rsp+478h] [rbp+350h]
  unsigned int v94; // [rsp+698h] [rbp+570h]
  unsigned int v95; // [rsp+6A8h] [rbp+580h]
  void *v96; // [rsp+6B0h] [rbp+588h]
  size_t v97; // [rsp+6B8h] [rbp+590h]
  struct ISequentialStream *v98; // [rsp+6C0h] [rbp+598h]
  __int16 v99; // [rsp+708h] [rbp+5E0h]
  _BYTE v100[526]; // [rsp+70Ah] [rbp+5E2h] BYREF
  __int16 v101; // [rsp+918h] [rbp+7F0h]
  _BYTE v102[1038]; // [rsp+91Ah] [rbp+7F2h] BYREF

  v84 = -2LL;
  v76 = a3;
  hHandle = a9;
  v77 = a10;
  v55 = 0;
  v53 = 0;
  v52 = 0;
  v49 = 0;
  v13 = 0;
  v54 = 0;
  v63 = &CTpSettings::`vftable';
  v64[0] = 0LL;
  v64[1] = 0LL;
  v65[0] = 0LL;
  v65[1] = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  v67[0] = 0LL;
  v67[1] = 0LL;
  *(_QWORD *)v68 = 0LL;
  v69 = 0;
  v70[0] = 0;
  v99 = 0;
  memset_0(v100, 0, 0x206uLL);
  v101 = 0;
  memset_0(v102, 0, sizeof(v102));
  v78[0] = 0LL;
  v78[1] = 0LL;
  v14 = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v46 = 0LL;
  CHttpRequest::CHttpRequest((CHttpRequest *)v88);
  v59 = &CMemoryByteStream::`vftable';
  ElementSize = 0LL;
  Buffer = 0LL;
  v62 = 0LL;
  v80[0] = &CIStreamAdapter::`vftable';
  v80[1] = &v59;
  v81 = 1;
  v75[0] = &CMemoryByteStream::`vftable';
  memset(&v75[1], 0, 24);
  v85 = &CCompoundStream::`vftable';
  v86 = 0LL;
  memset_0(v87, 0, sizeof(v87));
  v74[0] = &CMemoryByteStream::`vftable';
  memset(&v74[1], 0, 24);
  v82[0] = &CIStreamAdapter::`vftable';
  v82[1] = v74;
  v83 = 1;
  ppvObject = 0LL;
  v51 = 0LL;
  v71 = a5;
  Size = 0;
  v73 = 0;
  CTpSettings::ReadSettingString((struct CString *)v64, L"TP_SERVER", L"ServerName", 0LL);
  CTpSettings::ReadSettingString(
    (struct CString *)v65,
    L"TP_SERVER_BASE_NAME",
    L"ServerBaseName",
    L"telemetry.microsoft.com");
  CTpSettings::ReadSettingString((struct CString *)v66, L"TP_URL_PREFIX", L"UrlPrefix", (const unsigned __int16 *)&psz);
  CTpSettings::ReadSettingString((struct CString *)v67, L"TP_REQUEST_URL", L"RequestUrl", L"/Telemetry.Request");
  v50 = 0;
  if ( CTpSettings::GetEnvironmentVariableUInt32(&v58, L"TP_SERVER_PORT") >= 0 )
  {
    DWORD = v58;
  }
  else
  {
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\TelemetryClient\\Debug",
              L"ServerPort",
              0,
              &v50,
              v41);
    if ( v50 )
    {
      DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient", L"ServerPort", 0, &v50, v42);
      if ( v50 )
        DWORD = 0;
    }
  }
  CTpSettings::ReadSettingBool(v68, L"TP_USE_SECURE", L"UseSecure", 1);
  CTpSettings::ReadSettingBool(&v68[1], L"TP_DO_NOT_REQUIRE_MSFT_ROOT", L"DoNotRequireMsftRoot", 0);
  CTpSettings::ReadSettingBool(v70, L"TP_BYPASS_PROXY", L"BypassProxy", 0);
  if ( DWORD > 0xFFFF )
    LOWORD(DWORD) = 0;
  v69 = DWORD;
  if ( v64[0] && *v64[0] )
  {
    v17 = CString::Copy((CString *)v48, v64[0]);
  }
  else
  {
    v18 = *((_QWORD *)this + 1);
    v19 = 0LL;
    v20 = 0;
    if ( *((_QWORD *)this + 4) && !*((_DWORD *)this + 12) )
    {
      v18 = *((_QWORD *)this + 4);
      v19 = *((_QWORD *)this + 5);
      v20 = *((_DWORD *)this + 12);
    }
    if ( !v18
      || (*((_QWORD *)this + 4) = v18,
          *((_QWORD *)this + 5) = v19,
          *((_DWORD *)this + 12) = v20,
          (v21 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v18 + 16LL) + 8LL))(*(_QWORD *)v18 + 16LL)) == 0LL) )
    {
      Resource = -2147024843;
      goto LABEL_88;
    }
    Resource = CString::Copy((CString *)v48, v21);
    if ( Resource < 0 )
      goto LABEL_86;
    Resource = CString::Append((CString *)v48, L".");
    if ( Resource < 0 )
      goto LABEL_86;
    v17 = CString::Append((CString *)v48, v65[0]);
  }
  Resource = v17;
  if ( v17 < 0 )
  {
LABEL_86:
    v14 = v48[0];
    goto LABEL_88;
  }
  v23 = (const wchar_t *)v67[0];
  v46 = (unsigned __int16 *)v67[0];
  v24 = v68[0];
  v25 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_9f5958c2d9d7eb216a2ff9fd91a3fa3e_Traceguids,
        v48[0]);
      v25 = (_UNKNOWN **)WPP_GLOBAL_Control;
      v23 = v46;
    }
    if ( v25 != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v25 + 28) & 4) != 0 )
      {
        WPP_SF_S((__int64)v25[2], 0xBu, (__int64)&WPP_9f5958c2d9d7eb216a2ff9fd91a3fa3e_Traceguids, v23);
        v25 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v25 != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)v25 + 28) & 4) != 0 )
        {
          WPP_SF_D((__int64)v25[2], 0xCu, (__int64)&WPP_9f5958c2d9d7eb216a2ff9fd91a3fa3e_Traceguids, v24);
          v25 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v25 != &WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 4) != 0 )
          WPP_SF_D(
            (__int64)v25[2],
            0xDu,
            (__int64)&WPP_9f5958c2d9d7eb216a2ff9fd91a3fa3e_Traceguids,
            (unsigned __int16)DWORD);
      }
    }
  }
  CMemoryByteStream::Close((CMemoryByteStream *)&v59);
  HIDWORD(v62) = 0;
  TickCount = GetTickCount();
  Resource = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( Resource < 0 )
    goto LABEL_44;
  Resource = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
  if ( Resource < 0 )
    goto LABEL_44;
  Resource = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
  if ( Resource < 0 )
    goto LABEL_44;
  Resource = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
  if ( Resource < 0 )
    goto LABEL_44;
  Resource = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v80);
  if ( Resource < 0 )
    goto LABEL_44;
  Resource = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
  if ( Resource < 0 )
    goto LABEL_44;
  if ( a5 )
    (**(void (__fastcall ***)(struct ITpCallbacks *))a5)(a5);
  Resource = CTpRequestMessage::Write(this, (struct IXmlWriter *)ppvObject);
  v49 = GetTickCount() - TickCount;
  v55 = Resource;
  if ( Resource < 0 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct ITpCallbacks *, _QWORD))(*(_QWORD *)a5 + 8LL))(a5, (unsigned int)Resource);
LABEL_44:
      v14 = v48[0];
LABEL_45:
      v13 = 0;
LABEL_88:
      v34 = v46;
      goto LABEL_89;
    }
    v14 = v48[0];
    v13 = 0;
LABEL_84:
    v34 = v46;
    goto LABEL_91;
  }
  Resource = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
  if ( Resource < 0 )
    goto LABEL_44;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  ppvObject = 0LL;
  if ( a5 )
    (*(void (__fastcall **)(struct ITpCallbacks *))(*(_QWORD *)a5 + 16LL))(a5);
  v27 = hHandle;
  if ( hHandle )
  {
    v28 = WaitForSingleObject(hHandle, 0);
    if ( v28 )
    {
      if ( v28 != -1 )
        goto LABEL_59;
      LastError = GetLastError();
      v30 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v30 = LastError;
    }
    else
    {
      v30 = 0;
    }
    if ( !v30 )
    {
      Resource = -2147467260;
LABEL_58:
      v14 = v48[0];
      v13 = 0;
      goto LABEL_88;
    }
  }
LABEL_59:
  v57 = ElementSize;
  CMemoryByteStream::OpenForReadOnly((CMemoryByteStream *)v75, &v57, 4u);
  if ( (unsigned int)v86 >= 0x20
    || (v87[(unsigned int)v86] = v75, v31 = (unsigned int)(v86 + 1), LODWORD(v86) = v31, (unsigned int)v31 >= 0x20) )
  {
    Resource = -2147023604;
    goto LABEL_58;
  }
  v87[v31] = &v59;
  LODWORD(v86) = v86 + 1;
  Size = CCompoundStream::GetSize((CCompoundStream *)&v85);
  Resource = CHttpRequest::Init((CHttpRequest *)v88, v27);
  v52 = Resource;
  if ( Resource < 0 )
    goto LABEL_44;
  v89 = 0LL;
  v98 = a12;
  v32 = (v70[0] != 0 ? 0x20 : 0) | 8;
  if ( v24 )
    LOWORD(v32) = (v70[0] != 0 ? 0x20 : 0) | 9;
  v33 = GetTickCount();
  v34 = v46;
  v14 = v48[0];
  Resource = CHttpRequest::UploadAndFetchResource(
               (CHttpRequest *)v88,
               (const WCHAR *)v48[0],
               (WCHAR *)v46,
               v32 | 0x80u,
               (struct CByteStream *)&v85,
               (int (*)(struct _HTTP_REQUEST_CALLBACK *))CTpTransport::HttpRequestCallback,
               &v71,
               DWORD,
               0LL,
               0);
  v52 = Resource;
  v54 = GetTickCount() - v33;
  if ( Resource >= 0 )
  {
    if ( v95 != 200 )
    {
      Resource = -2147024838;
      v13 = 0;
      goto LABEL_89;
    }
    v35 = GetTickCount();
    Resource = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)&v51, 0LL);
    if ( Resource < 0 )
      goto LABEL_45;
    Resource = ((__int64 (__fastcall *)(struct IXmlReader *, __int64))v51->lpVtbl->SetProperty)(v51, 2LL);
    if ( Resource < 0 )
      goto LABEL_45;
    Resource = ((__int64 (__fastcall *)(struct IXmlReader *, __int64, __int64))v51->lpVtbl->SetProperty)(v51, 1LL, 2LL);
    if ( Resource < 0 )
      goto LABEL_45;
    v56 = 0LL;
    if ( !a5 )
      goto LABEL_77;
    v36 = (*(__int64 (__fastcall **)(struct ITpCallbacks *, _QWORD **))(*(_QWORD *)a5 + 80LL))(a5, &v56);
    v37 = v56;
    if ( v36 < 0 )
      v37 = 0LL;
    v56 = v37;
    if ( !v37 )
    {
LABEL_77:
      CMemoryByteStream::OpenForReadOnly((CMemoryByteStream *)v74, v96, v97);
      v37 = v82;
      v56 = v82;
    }
    Resource = ((__int64 (__fastcall *)(struct IXmlReader *, _QWORD *))v51->lpVtbl->SetInput)(v51, v37);
    if ( Resource < 0 )
      goto LABEL_45;
    Resource = CTpResponseMessage::Parse(v76, v51, v38);
    v13 = GetTickCount() - v35;
    v53 = Resource;
    if ( Resource >= 0 )
    {
      Resource = 0;
      goto LABEL_88;
    }
    if ( a5 )
    {
      (*(void (__fastcall **)(struct ITpCallbacks *, _QWORD))(*(_QWORD *)a5 + 88LL))(a5, (unsigned int)Resource);
      goto LABEL_88;
    }
    goto LABEL_84;
  }
  if ( !a5 )
  {
    v13 = 0;
    goto LABEL_91;
  }
  (*(void (__fastcall **)(struct ITpCallbacks *, _QWORD))(*(_QWORD *)a5 + 72LL))(a5, (unsigned int)Resource);
  v13 = 0;
LABEL_89:
  if ( a5 )
  {
    v39 = v49;
    (*(void (__fastcall **)(struct ITpCallbacks *, _QWORD, _QWORD, _QWORD, unsigned int, unsigned int, unsigned int, unsigned int, DWORD))(*(_QWORD *)a5 + 104LL))(
      a5,
      v49,
      v13,
      v90,
      v91,
      v92,
      v93,
      v94,
      v54);
    goto LABEL_92;
  }
LABEL_91:
  v39 = v49;
LABEL_92:
  if ( v77 )
  {
    LODWORD(v45) = v97;
    LODWORD(v43) = ElementSize;
    CTpLogger::LogExchange(
      v77,
      v14,
      v34,
      v16,
      v91,
      v90,
      v55,
      v39,
      Buffer,
      v43,
      v44,
      v92,
      v53,
      v13,
      v94,
      v52,
      v95,
      v96,
      v45,
      v93);
  }
  if ( v51 )
  {
    ((void (__fastcall *)(struct IXmlReader *))v51->lpVtbl->Release)(v51);
    v51 = 0LL;
  }
  if ( ppvObject )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    ppvObject = 0LL;
  }
  v82[0] = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v74);
  v85 = &CByteStream::`vftable';
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v75);
  v80[0] = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v59);
  CHttpRequest::~CHttpRequest((CHttpRequest *)v88);
  CString::UnInitialize((CString *)v48, 1);
  CString::UnInitialize((CString *)v78, 1);
  CTpSettings::~CTpSettings((CTpSettings *)&v63);
  return (unsigned int)Resource;
}
