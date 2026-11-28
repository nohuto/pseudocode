/*
 * XREFs of ?Stop@VirtualDesktopViewMovedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1804EFC38
 * Callers:
 *     ?MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1804EE840 (-MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtua.c)
 *     ?MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1804EE8F0 (-MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskto.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z @ 0x180496F70 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@SAPEBGPEBG@Z.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // r9
  const struct _TlgProvider_t *v23; // rbx
  __int64 v24; // r9
  int v25; // eax
  DWORD CurrentThreadId; // eax
  const WCHAR *v27; // rax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v34[16]; // [rsp+50h] [rbp-B0h] BYREF
  char v35[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  DWORD *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  _BYTE *v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A8h] [rbp-58h]
  int v44; // [rsp+ACh] [rbp-54h]
  char v45[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+ECh] [rbp-14h]
  char v50[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  char v54[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v55; // [rsp+120h] [rbp+20h]
  int v56; // [rsp+128h] [rbp+28h]
  int v57; // [rsp+12Ch] [rbp+2Ch]
  char v58[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v59; // [rsp+140h] [rbp+40h]
  int v60; // [rsp+148h] [rbp+48h]
  int v61; // [rsp+14Ch] [rbp+4Ch]
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+168h] [rbp+68h]
  int v65; // [rsp+16Ch] [rbp+6Ch]
  char v66[16]; // [rsp+170h] [rbp+70h] BYREF
  char v67[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v68; // [rsp+190h] [rbp+90h]
  int v69; // [rsp+198h] [rbp+98h]
  int v70; // [rsp+19Ch] [rbp+9Ch]
  char v71[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v72[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE *v73; // [rsp+1C0h] [rbp+C0h]
  int v74; // [rsp+1C8h] [rbp+C8h]
  int v75; // [rsp+1CCh] [rbp+CCh]
  char v76[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v34);
  (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[21];
  if ( v6 < 0 && v6 == v5[23] )
    v7 = v5 + 22;
  else
    v7 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *(const struct _TlgProvider_t **)(v8 + 40);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x400000000000uLL) )
    {
      v10 = v7[1];
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v49 = 0;
      v30 = v10;
      v47 = &v30;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v53 = 0;
      v51 = v7 + 14;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v12);
      v13 = *v7;
      v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v57 = 0;
      v32 = v13;
      v55 = &v32;
      v56 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v14);
      v15 = v7[6];
      v16 = (const CHAR *)*((_QWORD *)v7 + 8);
      v61 = 0;
      v31 = v15;
      v59 = &v31;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v16);
      v17 = v7[18];
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v65 = 0;
      v29 = v17;
      v63 = &v29;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v7 + 11));
      v19 = v7[24];
      v20 = (const CHAR *)*((_QWORD *)v7 + 13);
      v70 = 0;
      v28 = v19;
      v68 = &v28;
      v69 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v7 + 14));
      v75 = 0;
      v73 = v34;
      v74 = 16;
      v21 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszPath);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v76, v21);
      TlgWrite(v9, &unk_18062D624, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = *((_QWORD *)this + 6);
    v23 = *(const struct _TlgProvider_t **)(v22 + 40);
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v22 + 40), 0x400000000000uLL) )
    {
      v25 = *(_DWORD *)(v24 + 84);
      v38 = 0;
      v28 = v25;
      v36 = &v28;
      v37 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v41 = 0;
      v44 = 0;
      v29 = CurrentThreadId;
      v39 = &v29;
      v42 = v34;
      v40 = 4;
      v43 = 16;
      v27 = (const WCHAR *)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszPath);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v27);
      TlgWrite(v23, &unk_18062D756, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
