/*
 * XREFs of ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x1804EF370
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1804EE260 (-CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktopCollection *a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r9
  const struct _TlgProvider_t *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v27[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  DWORD *p_CurrentThreadId; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  _BYTE *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  int *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  _BYTE v40[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  _BYTE v43[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  _BYTE v46[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  _BYTE v49[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  _BYTE v52[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v53[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+198h] [rbp+98h]
  _BYTE v56[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v57[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  int *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]

  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v27);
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
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v24 = v7[1];
      v38 = &v24;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v41 = v7 + 14;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v25 = *v7;
      v44 = &v25;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v26 = v7[6];
      v47 = &v26;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v23 = v7[18];
      v50 = &v23;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      CurrentThreadId = v7[24];
      v54 = &CurrentThreadId;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v7 + 14));
      v16 = *(_QWORD *)a3;
      v58 = v27;
      v59 = 16LL;
      v22 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(v16 + 24))(a3);
      v61 = 4LL;
      v60 = &v22;
      TlgWrite(v9, &unk_18062CEC7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = *((_QWORD *)this + 6);
    v18 = *(const struct _TlgProvider_t **)(v17 + 40);
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v17 + 40), 0x400000000000uLL) )
    {
      v22 = *(_DWORD *)(v19 + 84);
      v29 = &v22;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v33 = v27;
      v20 = *(_QWORD *)a3;
      v32 = 4LL;
      v34 = 16LL;
      v23 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(v20 + 24))(a3);
      v36 = 4LL;
      v35 = &v23;
      TlgWrite(v18, &unk_18062D1A6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
