/*
 * XREFs of ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009EE60
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1803881F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180389840 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MultitaskingViewTelemetry::DismissMultitaskingView::Stop(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // r9
  const struct _TlgProvider_t *v8; // rdi
  __int64 v9; // r9
  int v10; // eax
  DWORD CurrentThreadId; // eax
  __int64 v12; // rax
  int v13; // eax
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  int v16; // ecx
  const WCHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  DWORD v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  DWORD *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  int *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  char v41[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  char v45[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]
  char v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  int v59; // [rsp+148h] [rbp+48h]
  int v60; // [rsp+14Ch] [rbp+4Ch]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  char v62[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  char v66[16]; // [rsp+180h] [rbp+80h] BYREF
  char v67[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v68; // [rsp+1A0h] [rbp+A0h]
  int v69; // [rsp+1A8h] [rbp+A8h]
  int v70; // [rsp+1ACh] [rbp+ACh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop(a1);
  if ( v6 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v12 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 40), 0x400000000000uLL) )
    {
      v13 = v6[1];
      v14 = (const CHAR *)*((_QWORD *)v6 + 6);
      v44 = 0;
      v29 = v13;
      v42 = &v29;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v14);
      v15 = (const CHAR *)*((_QWORD *)v6 + 15);
      v48 = 0;
      v46 = v6 + 14;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      v16 = *v6;
      v17 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v52 = 0;
      v28 = v16;
      v50 = &v28;
      v51 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v17);
      v18 = v6[6];
      v19 = (const CHAR *)*((_QWORD *)v6 + 8);
      v56 = 0;
      v30 = v18;
      v54 = &v30;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v19);
      v20 = v6[18];
      v21 = (const CHAR *)*((_QWORD *)v6 + 10);
      v60 = 0;
      v25 = v20;
      v58 = &v25;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v6 + 11));
      v22 = v6[24];
      v23 = (const CHAR *)*((_QWORD *)v6 + 13);
      v65 = 0;
      v26 = v22;
      v63 = &v26;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v23);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v6 + 14));
      v70 = 0;
      v68 = &v27;
      v27 = a2;
      v69 = 4;
      TlgWrite(v24, &unk_18062549A, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)v41);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(const struct _TlgProvider_t **)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x400000000000uLL) )
    {
      v10 = *(_DWORD *)(v9 + 84);
      v34 = 0;
      v27 = v10;
      v32 = &v27;
      v33 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 0;
      v40 = 0;
      v26 = CurrentThreadId;
      v35 = &v26;
      v38 = &v25;
      v36 = 4;
      v25 = a2;
      v39 = 4;
      TlgWrite(v8, &unk_1806255B3, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread(a1);
}
