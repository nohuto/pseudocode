/*
 * XREFs of ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z @ 0x1804A031C
 * Callers:
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1804A0B2C (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B930 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(
        CSnapComponentTelemetry::WindowArrangementHotkeyMode *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rax
  int v7; // eax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  int v10; // ecx
  const WCHAR *v11; // rdx
  int v12; // ecx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  __int64 v19; // r9
  const struct _TlgProvider_t *v20; // rdi
  __int64 v21; // r9
  int v22; // eax
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  char v29[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  DWORD *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  int *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  char v43[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  char v47[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  char v51[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  char v55[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v56; // [rsp+140h] [rbp+40h]
  int v57; // [rsp+148h] [rbp+48h]
  int v58; // [rsp+14Ch] [rbp+4Ch]
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  char v60[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v61; // [rsp+170h] [rbp+70h]
  int v62; // [rsp+178h] [rbp+78h]
  int v63; // [rsp+17Ch] [rbp+7Ch]
  char v64[16]; // [rsp+180h] [rbp+80h] BYREF
  char v65[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1A8h] [rbp+A8h]
  int v68; // [rsp+1ACh] [rbp+ACh]
  int v69; // [rsp+1E8h] [rbp+E8h] BYREF

  v69 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v6 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
    {
      v7 = v5[1];
      v8 = (const CHAR *)*((_QWORD *)v5 + 6);
      v42 = 0;
      v26 = v7;
      v40 = &v26;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v46 = 0;
      v44 = v5 + 14;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
      v10 = *v5;
      v11 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v50 = 0;
      v28 = v10;
      v48 = &v28;
      v49 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v11);
      v12 = v5[6];
      v13 = (const CHAR *)*((_QWORD *)v5 + 8);
      v54 = 0;
      v27 = v12;
      v52 = &v27;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v13);
      v14 = v5[18];
      v15 = (const CHAR *)*((_QWORD *)v5 + 10);
      v58 = 0;
      v24 = v14;
      v56 = &v24;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v5 + 11));
      v16 = v5[24];
      v17 = (const CHAR *)*((_QWORD *)v5 + 13);
      v63 = 0;
      v25 = v16;
      v61 = &v25;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v5 + 14));
      v68 = 0;
      v66 = &v69;
      v67 = 4;
      TlgWrite(v18, &unk_180629494, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = *((_QWORD *)this + 6);
    v20 = *(const struct _TlgProvider_t **)(v19 + 40);
    if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v19 + 40), 0x200000000000uLL) )
    {
      v22 = *(_DWORD *)(v21 + 84);
      v32 = 0;
      v25 = v22;
      v30 = &v25;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v38 = 0;
      v24 = CurrentThreadId;
      v33 = &v24;
      v36 = &v69;
      v34 = 4;
      v37 = 4;
      TlgWrite(v20, &unk_1806295B2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
