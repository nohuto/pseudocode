/*
 * XREFs of ?_TraceLauncherAppsHideStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x180579D8C
 * Callers:
 *     ?_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18057AAF8 (-_TraceScenarioStopped@CScenarioAndEventTracker@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CScenarioAndEventTracker::_TraceLauncherAppsHideStop(CScenarioAndEventTracker *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v23[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[16]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+78h] [rbp-90h]
  int v27; // [rsp+7Ch] [rbp-8Ch]
  int v28; // [rsp+80h] [rbp-88h]
  int v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+8Ch] [rbp-7Ch]
  int v31; // [rsp+90h] [rbp-78h]
  int v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+9Ch] [rbp-6Ch]
  int v34; // [rsp+A0h] [rbp-68h]
  int v35; // [rsp+A8h] [rbp-60h]
  int v36; // [rsp+ACh] [rbp-5Ch]
  int v37; // [rsp+B0h] [rbp-58h]
  int v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+BCh] [rbp-4Ch]
  int v40; // [rsp+C0h] [rbp-48h]
  int v41; // [rsp+C8h] [rbp-40h]
  int v42; // [rsp+CCh] [rbp-3Ch]
  int v43; // [rsp+D0h] [rbp-38h]
  int v44; // [rsp+D8h] [rbp-30h]
  int v45; // [rsp+DCh] [rbp-2Ch]
  int v46; // [rsp+E0h] [rbp-28h]
  int v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+ECh] [rbp-1Ch]
  int v49; // [rsp+F0h] [rbp-18h]
  int v50; // [rsp+F8h] [rbp-10h]
  int v51; // [rsp+FCh] [rbp-Ch]
  int v52; // [rsp+100h] [rbp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Apps_Hide_Stop);
  WinSqmIncrementDWORD(0LL, 8443LL, *(unsigned int *)(*((_QWORD *)this + 16) + 676LL));
  WinSqmIncrementDWORD(0LL, 8446LL, *(unsigned int *)(*((_QWORD *)this + 16) + 680LL));
  WinSqmIncrementDWORD(0LL, 8447LL, *(unsigned int *)(*((_QWORD *)this + 16) + 684LL));
  WinSqmIncrementDWORD(0LL, 8448LL, *(unsigned int *)(*((_QWORD *)this + 16) + 688LL));
  WinSqmIncrementDWORD(0LL, 8449LL, *(unsigned int *)(*((_QWORD *)this + 16) + 692LL));
  WinSqmIncrementDWORD(0LL, 8450LL, *(unsigned int *)(*((_QWORD *)this + 16) + 696LL));
  WinSqmIncrementDWORD(0LL, 10802LL, *(unsigned int *)(*((_QWORD *)this + 16) + 700LL));
  WinSqmIncrementDWORD(0LL, 11102LL, *(unsigned int *)(*((_QWORD *)this + 16) + 704LL));
  v2 = (_QWORD *)(*((_QWORD *)this + 16) + 676LL);
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  if ( *(_DWORD *)(*((_QWORD *)this + 16) + 4LL) )
  {
    v22 = 0LL;
    pv = 0LL;
    CoTaskMemFree(0LL);
    CoTaskMemFree(0LL);
    if ( (int)GetSqmableIdentifiersForApp(*((_QWORD *)this + 16) + 8LL, &pv, &v22) < 0 )
    {
      CoTaskMemFree(v22);
      _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)&pszStr1, 0LL, v19, &v22);
      CoTaskMemFree(pv);
      _AllocStringWorker<CTCoAllocPolicy>(
        v6,
        v5,
        (const unsigned __int16 *)&pszStr1,
        0LL,
        v20,
        (unsigned __int16 **)&pv);
    }
    v23[2] = *(_DWORD *)(*((_QWORD *)this + 16) + 4LL);
    v23[0] = 16;
    v23[1] = 1;
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v24, v22);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v25, (const unsigned __int16 *)pv);
    v7 = (_DWORD *)*((_QWORD *)this + 16);
    v8 = v7[138];
    v26 = v9;
    v28 = v8;
    v27 = 1;
    v10 = v7[139];
    v29 = v9;
    v31 = v10;
    v30 = 1;
    v11 = v7[140];
    v32 = v9;
    v34 = v11;
    v33 = 1;
    v12 = v7[141];
    v35 = v9;
    v37 = v12;
    v36 = 1;
    v13 = v7[142];
    v38 = v9;
    v40 = v13;
    v39 = 1;
    v14 = v7[143];
    v41 = v9;
    v43 = v14;
    v42 = 1;
    v15 = v7[144];
    v44 = v9;
    v46 = v15;
    v45 = 1;
    v16 = v7[160];
    v47 = v9;
    v49 = v16;
    v48 = 1;
    v17 = v7[147];
    v50 = v9;
    v52 = v17;
    v51 = 1;
    WinSqmAddToStreamEx(0LL, 8442LL, 12LL, v23, 0);
    CoTaskMemFree(pv);
    CoTaskMemFree(v22);
  }
  WinSqmIncrementDWORD(0LL, 9273LL, *(unsigned int *)(*((_QWORD *)this + 16) + 528LL));
  WinSqmIncrementDWORD(0LL, 8457LL, *(unsigned int *)(*((_QWORD *)this + 16) + 532LL));
  WinSqmIncrementDWORD(0LL, 8458LL, *(unsigned int *)(*((_QWORD *)this + 16) + 536LL));
  WinSqmIncrementDWORD(0LL, 8459LL, *(unsigned int *)(*((_QWORD *)this + 16) + 540LL));
  WinSqmIncrementDWORD(0LL, 8460LL, *(unsigned int *)(*((_QWORD *)this + 16) + 544LL));
  WinSqmIncrementDWORD(0LL, 8461LL, *(unsigned int *)(*((_QWORD *)this + 16) + 548LL));
  WinSqmIncrementDWORD(0LL, 8455LL, *(unsigned int *)(*((_QWORD *)this + 16) + 580LL));
  WinSqmIncrementDWORD(0LL, 8456LL, *(unsigned int *)(*((_QWORD *)this + 16) + 584LL));
  v18 = *((_QWORD *)this + 16);
  *(_DWORD *)(v18 + 576) = -1;
  *(_WORD *)(v18 + 8) = 0;
  *(_DWORD *)(v18 + 4) = 0;
  *(_QWORD *)(v18 + 528) = 0LL;
  *(_QWORD *)(v18 + 536) = 0LL;
  *(_QWORD *)(v18 + 544) = 0LL;
  *(_QWORD *)(v18 + 552) = 0LL;
  *(_QWORD *)(v18 + 560) = 0LL;
  *(_QWORD *)(v18 + 568) = 0LL;
  *(_QWORD *)(v18 + 580) = 0LL;
  *(_DWORD *)(v18 + 588) = 0;
}
