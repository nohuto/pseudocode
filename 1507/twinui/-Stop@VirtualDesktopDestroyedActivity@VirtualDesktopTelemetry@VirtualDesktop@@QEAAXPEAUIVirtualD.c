/*
 * XREFs of ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x1804EF670
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEC20 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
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

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  int *v5; // rbx
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  TraceLoggingHProvider v15; // r10
  __int64 v16; // r9
  const struct _TlgProvider_t *v17; // rbx
  __int64 v18; // r9
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[24]; // [rsp+58h] [rbp-A8h] BYREF
  char v27[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  DWORD *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _BYTE *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _BYTE *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  char v39[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  char v42[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  char v48[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  char v51[16]; // [rsp+180h] [rbp+80h] BYREF
  char v52[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]
  char v55[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v56[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v57; // [rsp+1D0h] [rbp+D0h]
  __int64 v58; // [rsp+1D8h] [rbp+D8h]
  _BYTE *v59; // [rsp+1E0h] [rbp+E0h]
  __int64 v60; // [rsp+1E8h] [rbp+E8h]

  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v25);
  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v26);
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
    if ( **(_DWORD **)(v8 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x400000000000uLL) )
    {
      v9 = (const CHAR *)*((_QWORD *)v7 + 6);
      v22 = v7[1];
      v37 = &v22;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v9);
      v10 = (const CHAR *)*((_QWORD *)v7 + 15);
      v40 = v7 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v10);
      v11 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v24 = *v7;
      v43 = &v24;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 8);
      v23 = v7[6];
      v46 = &v23;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 10);
      v21 = v7[18];
      v49 = &v21;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v7 + 11));
      v14 = (const CHAR *)*((_QWORD *)v7 + 13);
      v20 = v7[24];
      v53 = &v20;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 14));
      v58 = 16LL;
      v57 = v25;
      v59 = v26;
      v60 = 16LL;
      TlgWrite(v15, &unk_18062CBFB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v16 = *((_QWORD *)this + 6);
    v17 = *(const struct _TlgProvider_t **)(v16 + 40);
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v16 + 40), 0x400000000000uLL) )
    {
      v20 = *(_DWORD *)(v18 + 84);
      v28 = &v20;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v21 = CurrentThreadId;
      v34 = v26;
      v30 = &v21;
      v33 = 16LL;
      v32 = v25;
      v35 = 16LL;
      TlgWrite(v17, &unk_18062CE50, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
