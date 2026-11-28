/*
 * XREFs of ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180212FDC
 * Callers:
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212878 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180012990 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _TlgCreateSz @ 0x180060D44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800BE7E8 (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1801D5550 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::Stop(__int64 a1, _QWORD *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rsi
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  const WCHAR *v20; // rax
  __int64 v21; // r9
  const struct _TlgProvider_t *v22; // rdi
  __int64 v23; // r9
  int v24; // eax
  DWORD CurrentThreadId; // eax
  const WCHAR *v26; // rax
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  char v36[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  char v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  char v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  char v52[16]; // [rsp+100h] [rbp+0h] BYREF
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  char v58[16]; // [rsp+140h] [rbp+40h] BYREF
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  char v60[32]; // [rsp+160h] [rbp+60h] BYREF
  int *v61; // [rsp+180h] [rbp+80h]
  int v62; // [rsp+188h] [rbp+88h]
  int v63; // [rsp+18Ch] [rbp+8Ch]
  DWORD *v64; // [rsp+190h] [rbp+90h]
  int v65; // [rsp+198h] [rbp+98h]
  int v66; // [rsp+19Ch] [rbp+9Ch]
  char v67[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop(a1);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(const struct _TlgProvider_t **)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x200000000000uLL) )
    {
      v9 = v6[1];
      v10 = (const CHAR *)*((_QWORD *)v6 + 6);
      v35 = 0;
      v29 = v9;
      v33 = &v29;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v10);
      v11 = (const CHAR *)*((_QWORD *)v6 + 15);
      v39 = 0;
      v37 = v6 + 14;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v11);
      v12 = *v6;
      v13 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v43 = 0;
      v31 = v12;
      v41 = &v31;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v13);
      v14 = v6[6];
      v15 = (const CHAR *)*((_QWORD *)v6 + 8);
      v47 = 0;
      v30 = v14;
      v45 = &v30;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v15);
      v16 = v6[18];
      v17 = (const CHAR *)*((_QWORD *)v6 + 10);
      v51 = 0;
      v27 = v16;
      v49 = &v27;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v6 + 11));
      v18 = v6[24];
      v19 = (const CHAR *)*((_QWORD *)v6 + 13);
      v56 = 0;
      v28 = v18;
      v54 = &v28;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v6 + 14));
      v20 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v20);
      TlgWrite(v8, &unk_1802A5925, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 48);
    v22 = *(const struct _TlgProvider_t **)(v21 + 40);
    if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v21 + 40), 0x200000000000uLL) )
    {
      v24 = *(_DWORD *)(v23 + 84);
      v63 = 0;
      v28 = v24;
      v61 = &v28;
      v62 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v66 = 0;
      v27 = CurrentThreadId;
      v64 = &v27;
      v65 = 4;
      v26 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v26);
      TlgWrite(v22, &unk_1802A58D4, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v60);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread(a1);
}
