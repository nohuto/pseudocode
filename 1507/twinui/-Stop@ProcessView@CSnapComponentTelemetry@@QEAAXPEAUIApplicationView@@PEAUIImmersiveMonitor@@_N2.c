/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_N2@Z @ 0x1804A3914
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ @ 0x1804A4418 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x180074288 (-zInternalStop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180578CD8 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        CSnapComponentTelemetry::ProcessView *this,
        struct IApplicationView *a2,
        struct IImmersiveMonitor *a3,
        char a4,
        bool a5)
{
  unsigned __int16 **v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int *v12; // rax
  int v13; // ecx
  int *v14; // rdi
  __int64 v15; // rax
  const struct _TlgProvider_t *v16; // rsi
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const WCHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rax
  const struct _TlgProvider_t *v27; // rdi
  DWORD CurrentThreadId; // eax
  const WCHAR *v29; // rdx
  const WCHAR *v30; // rax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  char v35[8]; // [rsp+40h] [rbp-C0h] BYREF
  CCommonApplicationViewArrangePosition *v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  int v40; // [rsp+5Ch] [rbp-A4h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  __int64 v44; // [rsp+78h] [rbp-88h]
  LPCWSTR pszPath; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v51[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  _QWORD v55[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v56[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v57[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  _QWORD v60[2]; // [rsp+130h] [rbp+30h] BYREF
  char *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  _QWORD v63[2]; // [rsp+150h] [rbp+50h] BYREF
  char *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  _QWORD v66[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v67[2]; // [rsp+180h] [rbp+80h] BYREF
  int *v68; // [rsp+190h] [rbp+90h]
  __int64 v69; // [rsp+198h] [rbp+98h]
  _QWORD v70[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v71[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v72; // [rsp+1C0h] [rbp+C0h]
  __int64 v73; // [rsp+1C8h] [rbp+C8h]
  DWORD *v74; // [rsp+1D0h] [rbp+D0h]
  __int64 v75; // [rsp+1D8h] [rbp+D8h]
  char v76[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v77[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v78[16]; // [rsp+200h] [rbp+100h] BYREF
  char *v79; // [rsp+210h] [rbp+110h]
  __int64 v80; // [rsp+218h] [rbp+118h]
  __int64 *v81; // [rsp+220h] [rbp+120h]
  __int64 v82; // [rsp+228h] [rbp+128h]
  char *v83; // [rsp+230h] [rbp+130h]
  __int64 v84; // [rsp+238h] [rbp+138h]
  __int64 *v85; // [rsp+240h] [rbp+140h]
  __int64 v86; // [rsp+248h] [rbp+148h]
  char *v87; // [rsp+250h] [rbp+150h]
  __int64 v88; // [rsp+258h] [rbp+158h]
  char *v89; // [rsp+260h] [rbp+160h]
  __int64 v90; // [rsp+268h] [rbp+168h]
  bool *v91; // [rsp+270h] [rbp+170h]
  __int64 v92; // [rsp+278h] [rbp+178h]
  int *v93; // [rsp+280h] [rbp+180h]
  __int64 v94; // [rsp+288h] [rbp+188h]
  __int64 *v95; // [rsp+290h] [rbp+190h]
  __int64 v96; // [rsp+298h] [rbp+198h]
  char *v97; // [rsp+2A0h] [rbp+1A0h]
  __int64 v98; // [rsp+2A8h] [rbp+1A8h]
  _QWORD *v99; // [rsp+2B0h] [rbp+1B0h]
  __int64 v100; // [rsp+2B8h] [rbp+1B8h]
  char *v101; // [rsp+2C0h] [rbp+1C0h]
  __int64 v102; // [rsp+2C8h] [rbp+1C8h]
  char v103; // [rsp+338h] [rbp+238h] BYREF

  v103 = a4;
  pwsz = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v43 = -1LL;
  v44 = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)&pwsz, v8);
  pszPath = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v9 = *(_QWORD *)a2;
  v46 = -1LL;
  v47 = -1LL;
  (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(v9 + 112))(a2, &pszPath);
  (*(void (__fastcall **)(struct IImmersiveMonitor *, char *))(*(_QWORD *)a3 + 24LL))(a3, v35);
  v10 = *(_QWORD *)a3;
  v48 = 0LL;
  v49 = 0LL;
  (*(void (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(v10 + 88))(a3, &v48);
  v11 = *(_QWORD *)a2;
  v50 = 0LL;
  v51[0] = 0LL;
  (*(void (__fastcall **)(struct IApplicationView *, __int64 *))(v11 + 104))(a2, &v50);
  v34 = 0;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v36);
  if ( (*(int (__fastcall **)(struct IApplicationView *, GUID *, CCommonApplicationViewArrangePosition **))(*(_QWORD *)a2 + 80LL))(
         a2,
         &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
         &v36) >= 0 )
    (*(void (__fastcall **)(CCommonApplicationViewArrangePosition *, int *))(*(_QWORD *)v36 + 32LL))(v36, &v34);
  v12 = (int *)*((_QWORD *)this + 6);
  v13 = v12[21];
  if ( v13 >= 0 || (v14 = v12 + 22, v13 != v12[23]) )
    v14 = 0LL;
  wil::ActivityBase<0,0,5>::zInternalStop((__int64)this);
  v15 = *((_QWORD *)this + 6);
  if ( v14 )
  {
    v16 = *(const struct _TlgProvider_t **)(v15 + 40);
    if ( *(_DWORD *)v16 > 5u )
    {
      v17 = (const CHAR *)*((_QWORD *)v14 + 6);
      v40 = v14[1];
      v53 = &v40;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v17);
      v18 = (const CHAR *)*((_QWORD *)v14 + 15);
      v56[0] = v14 + 14;
      v56[1] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
      v19 = (const WCHAR *)*((_QWORD *)v14 + 2);
      v41 = *v14;
      v58 = &v41;
      v59 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v19);
      v20 = (const CHAR *)*((_QWORD *)v14 + 8);
      v38 = v14[6];
      v61 = (char *)&v38;
      v62 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v20);
      v21 = (const CHAR *)*((_QWORD *)v14 + 10);
      v37 = v14[18];
      v64 = (char *)&v37;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v14 + 11));
      v22 = (const CHAR *)*((_QWORD *)v14 + 13);
      v39 = v14[24];
      v68 = &v39;
      v69 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCWSTR *)v14 + 14));
      v23 = v14[2];
      v24 = (const CHAR *)*((_QWORD *)v14 + 5);
      v72 = &v31;
      v32 = v14[15];
      v31 = v23;
      v74 = &v32;
      v73 = 4LL;
      v75 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v76, v24);
      v25 = &pszStr1;
      if ( pwsz )
        v25 = pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, v25);
      v26 = CensorAppID(pszPath);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, v26);
      v80 = 4LL;
      v81 = &v48;
      v79 = v35;
      v82 = 4LL;
      v83 = (char *)&v48 + 4;
      v91 = &a5;
      v85 = &v49;
      v84 = 4LL;
      v87 = (char *)&v49 + 4;
      v86 = 4LL;
      v89 = &v103;
      v33 = v34;
      v93 = &v33;
      v95 = &v50;
      v97 = (char *)&v50 + 4;
      v99 = v51;
      v101 = (char *)v51 + 4;
      v88 = 4LL;
      v90 = 1LL;
      v92 = 1LL;
      v94 = 4LL;
      v96 = 4LL;
      v98 = 4LL;
      v100 = 4LL;
      v102 = 4LL;
      TlgWrite(v16, &unk_1806299CC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x21u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v27 = *(const struct _TlgProvider_t **)(v15 + 40);
    if ( *(_DWORD *)v27 > 5u )
    {
      v33 = *(_DWORD *)(v15 + 84);
      v53 = &v33;
      v54 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = &pszStr1;
      v55[1] = 4LL;
      v32 = CurrentThreadId;
      v55[0] = &v32;
      if ( pwsz )
        v29 = pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v29);
      v30 = CensorAppID(pszPath);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v30);
      v59 = 4LL;
      v60[0] = &v48;
      v58 = (int *)v35;
      v61 = (char *)&v48 + 4;
      v67[0] = &a5;
      v63[0] = &v49;
      v60[1] = 4LL;
      v64 = (char *)&v49 + 4;
      v62 = 4LL;
      v66[0] = &v103;
      v31 = v34;
      v68 = &v31;
      v70[0] = &v50;
      v71[0] = (char *)&v50 + 4;
      v72 = (int *)v51;
      v74 = (DWORD *)v51 + 1;
      v63[1] = 4LL;
      v65 = 4LL;
      v66[1] = 1LL;
      v67[1] = 1LL;
      v69 = 4LL;
      v70[1] = 4LL;
      v71[1] = 4LL;
      v73 = 4LL;
      v75 = 4LL;
      TlgWrite(v27, &unk_180629BB2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v36);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
