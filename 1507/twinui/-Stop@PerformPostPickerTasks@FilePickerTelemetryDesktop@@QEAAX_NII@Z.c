/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x18042C4C0
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x18042F200 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const struct _TlgProvider_t *v16; // r10
  const void *v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  __int64 v19; // r9
  const struct _TlgProvider_t *v20; // rsi
  __int64 v21; // r9
  DWORD CurrentThreadId; // eax
  int *v23; // rsi
  __int64 v24; // rax
  const CHAR *v25; // rdx
  const CHAR *v26; // rdx
  const WCHAR *v27; // rdx
  const CHAR *v28; // rdx
  const CHAR *v29; // rdx
  const CHAR *v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r9
  DWORD v33; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  int v36; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v37; // [rsp+3Ch] [rbp-CCh] BYREF
  int v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+44h] [rbp-C4h] BYREF
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE v42[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  _BYTE v45[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  _BYTE v48[16]; // [rsp+A8h] [rbp-60h] BYREF
  DWORD *v49; // [rsp+B8h] [rbp-50h]
  __int64 v50; // [rsp+C0h] [rbp-48h]
  _BYTE v51[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v52; // [rsp+D8h] [rbp-30h]
  __int64 v53; // [rsp+E0h] [rbp-28h]
  _BYTE v54[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  _BYTE v57[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v58[16]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  _BYTE v61[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v62[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v63; // [rsp+158h] [rbp+50h]
  __int64 v64; // [rsp+160h] [rbp+58h]
  int *v65; // [rsp+168h] [rbp+60h]
  __int64 v66; // [rsp+170h] [rbp+68h]
  int *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  _BYTE v69[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v70; // [rsp+1A8h] [rbp+A0h]
  __int64 v71; // [rsp+1B0h] [rbp+A8h]
  DWORD *v72; // [rsp+1B8h] [rbp+B0h]
  __int64 v73; // [rsp+1C0h] [rbp+B8h]
  int *v74; // [rsp+1C8h] [rbp+C0h]
  __int64 v75; // [rsp+1D0h] [rbp+C8h]
  int *v76; // [rsp+1D8h] [rbp+D0h]
  __int64 v77; // [rsp+1E0h] [rbp+D8h]
  int *v78; // [rsp+1E8h] [rbp+E0h]
  __int64 v79; // [rsp+1F0h] [rbp+E8h]
  int v80; // [rsp+248h] [rbp+140h] BYREF
  int v81; // [rsp+250h] [rbp+148h] BYREF

  v81 = a4;
  v80 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[21];
  if ( a3 )
  {
    if ( v7 < 0 && v7 == v4[23] )
      v8 = v4 + 22;
    else
      v8 = 0LL;
    wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
    if ( v8 )
    {
      v9 = *((_QWORD *)this + 6);
      if ( **(_DWORD **)(v9 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
      {
        v10 = (const CHAR *)*((_QWORD *)v8 + 6);
        v41 = v8[1];
        v43 = &v41;
        v44 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v10);
        v11 = (const CHAR *)*((_QWORD *)v8 + 15);
        v46 = v8 + 14;
        v47 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v11);
        v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
        v40 = *v8;
        v49 = (DWORD *)&v40;
        v50 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v12);
        v13 = (const CHAR *)*((_QWORD *)v8 + 8);
        v39 = v8[6];
        v52 = &v39;
        v53 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v13);
        v14 = (const CHAR *)*((_QWORD *)v8 + 10);
        v38 = v8[18];
        v55 = &v38;
        v56 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v14);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 11));
        v15 = (const CHAR *)*((_QWORD *)v8 + 13);
        v37 = v8[24];
        v59 = &v37;
        v60 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v15);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v8 + 14));
        v36 = a2;
        v17 = &unk_180626F2F;
        v63 = &v80;
        v65 = &v36;
        v67 = &v81;
        pData = (EVENT_DATA_DESCRIPTOR *)v42;
        cData = 19;
        v64 = 4LL;
        v66 = 4LL;
        v68 = 4LL;
LABEL_10:
        v18 = v16;
LABEL_26:
        TlgWrite(v18, v17, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
        goto LABEL_27;
      }
      goto LABEL_27;
    }
    v19 = *((_QWORD *)this + 6);
    v20 = *(const struct _TlgProvider_t **)(v19 + 40);
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v19 + 40), 0x400000000000uLL) )
      goto LABEL_27;
    v36 = *(_DWORD *)(v21 + 84);
    v70 = &v36;
    v71 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v73 = 4LL;
    v17 = &unk_180626E75;
    v37 = CurrentThreadId;
    v72 = &v37;
    v74 = &v80;
    v38 = a2;
    v76 = &v38;
    v78 = &v81;
    pData = (EVENT_DATA_DESCRIPTOR *)v69;
    cData = 7;
    v75 = 4LL;
    v77 = 4LL;
    v79 = 4LL;
LABEL_25:
    v18 = v20;
    goto LABEL_26;
  }
  if ( v7 < 0 && v7 == v4[23] )
    v23 = v4 + 22;
  else
    v23 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( !v23 )
  {
    v31 = *((_QWORD *)this + 6);
    v20 = *(const struct _TlgProvider_t **)(v31 + 40);
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v31 + 40), 0x400000000000uLL) )
      goto LABEL_27;
    v36 = *(_DWORD *)(v32 + 84);
    v70 = &v36;
    v71 = 4LL;
    v33 = GetCurrentThreadId();
    v73 = 4LL;
    v17 = &unk_180626EE8;
    v37 = v33;
    v72 = &v37;
    pData = (EVENT_DATA_DESCRIPTOR *)v69;
    cData = 4;
    goto LABEL_25;
  }
  v24 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(v24 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v24 + 40), 0x400000000000uLL) )
  {
    v25 = (const CHAR *)*((_QWORD *)v23 + 6);
    v36 = v23[1];
    v43 = &v36;
    v44 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v25);
    v26 = (const CHAR *)*((_QWORD *)v23 + 15);
    v46 = v23 + 14;
    v47 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v26);
    v27 = (const WCHAR *)*((_QWORD *)v23 + 2);
    v37 = *v23;
    v49 = &v37;
    v50 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v27);
    v28 = (const CHAR *)*((_QWORD *)v23 + 8);
    v38 = v23[6];
    v52 = &v38;
    v53 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v28);
    v29 = (const CHAR *)*((_QWORD *)v23 + 10);
    v39 = v23[18];
    v55 = &v39;
    v56 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v29);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v23 + 11));
    v30 = (const CHAR *)*((_QWORD *)v23 + 13);
    v40 = v23[24];
    v59 = (DWORD *)&v40;
    v60 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v30);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v23 + 14));
    pData = (EVENT_DATA_DESCRIPTOR *)v42;
    v17 = &unk_180626D67;
    cData = 16;
    goto LABEL_10;
  }
LABEL_27:
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
