/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800450A0
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180044E18 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x180044534 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     DPA_EnumCallback @ 0x180067F90 (DPA_EnumCallback.c)
 *     DPA_InsertPtr @ 0x1800B56B0 (DPA_InsertPtr.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BF358 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1802725E0 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        HDPA *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  const unsigned __int16 *v5; // r12
  int v8; // edi
  WCHAR *DeviceName; // r14
  int v10; // ebx
  char v11; // r13
  char *v12; // rsi
  char *v13; // rax
  char v14; // r12
  _DWORD *v15; // rdi
  _DWORD *v16; // r14
  unsigned __int64 v17; // rdx
  int *v18; // rax
  char *v19; // r14
  int v20; // edx
  HDPA v21; // rcx
  _WORD *v22; // rcx
  signed __int64 v23; // r12
  __int16 v24; // ax
  _WORD *v25; // rax
  void *v26; // rax
  __int64 v27; // rbx
  char *v28; // rbx
  int (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rax
  int v30; // ecx
  int (__fastcall *v31)(char *, GUID *, __int64 *); // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  WCHAR *DeviceKey; // rdi
  __int64 v36; // rcx
  DWORD LastError; // eax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rax
  void *v40; // rax
  int v41; // eax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // edx
  __int64 *v44; // rcx
  __int64 v45; // rax
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  char *v48; // [rsp+40h] [rbp-C0h] BYREF
  void *v49; // [rsp+48h] [rbp-B8h]
  void *v50; // [rsp+50h] [rbp-B0h]
  char *pData; // [rsp+58h] [rbp-A8h] BYREF
  int v52; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v53; // [rsp+68h] [rbp-98h]
  void *v54; // [rsp+70h] [rbp-90h]
  void *v55; // [rsp+78h] [rbp-88h]
  tagRECT rc; // [rsp+80h] [rbp-80h] BYREF
  DEVMODEW DevMode; // [rsp+90h] [rbp-70h] BYREF
  DEVMODEW v58; // [rsp+170h] [rbp+70h] BYREF
  DEVMODEW v59; // [rsp+250h] [rbp+150h] BYREF

  v5 = a3;
  v8 = 0;
  LODWORD(v47) = 0;
  v49 = 0LL;
  DeviceName = a2->DeviceName;
  if ( !a3 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( DeviceName[v34] );
    DeviceKey = a2->DeviceKey;
    v36 = -1LL;
    do
      ++v36;
    while ( DeviceKey[v36] );
    v17 = v36 + v34;
    if ( v36 + v34 < v34 )
      goto LABEL_74;
    v38 = v17 + 1;
    if ( v17 + 1 < v17 )
      goto LABEL_74;
    v39 = 2 * v38;
    if ( !is_mul_ok(v38, 2uLL) )
      v39 = -1LL;
    v40 = operator new[](v39, (const struct std::nothrow_t *)&std::nothrow);
    v49 = v40;
    if ( !v40 || (v41 = StringCchPrintfW((unsigned __int16 *)v40, v38, L"%s%s", DeviceName, DeviceKey), v8 = 0, v41 < 0) )
    {
LABEL_74:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_26;
    }
    v5 = (const unsigned __int16 *)v49;
  }
  v10 = 4;
  if ( !a4 || (v11 = 1, (a2->StateFlags & 4) == 0) )
    v11 = 0;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !EnumDisplaySettingsW(DeviceName, 0xFFFFFFFF, &DevMode) )
    goto LABEL_10;
  memset_0(&v59, 0, sizeof(v59));
  v59.dmSize = 220;
  if ( EnumDisplaySettingsW(DeviceName, 0xFFFFFFFD, &v59) )
  {
    dmPelsHeight = v59.dmPelsHeight;
    dmPelsWidth = v59.dmPelsWidth;
  }
  else
  {
    if ( DevMode.dmDisplayOrientation )
    {
      if ( DevMode.dmDisplayOrientation == 1 )
      {
LABEL_82:
        dmPelsWidth = DevMode.dmPelsHeight;
        dmPelsHeight = DevMode.dmPelsWidth;
        goto LABEL_85;
      }
      if ( DevMode.dmDisplayOrientation != 2 )
      {
        if ( DevMode.dmDisplayOrientation != 3 )
        {
LABEL_10:
          v10 = 0;
          goto LABEL_11;
        }
        goto LABEL_82;
      }
    }
    dmPelsWidth = DevMode.dmPelsWidth;
    dmPelsHeight = DevMode.dmPelsHeight;
  }
LABEL_85:
  if ( dmPelsWidth < dmPelsHeight )
  {
    switch ( DevMode.dmDisplayOrientation )
    {
      case 0u:
        goto LABEL_95;
      case 1u:
        goto LABEL_11;
      case 2u:
        goto LABEL_96;
    }
    if ( DevMode.dmDisplayOrientation != 3 )
    {
LABEL_95:
      v10 = 2;
      goto LABEL_11;
    }
LABEL_90:
    v10 = 1;
    goto LABEL_11;
  }
  switch ( DevMode.dmDisplayOrientation )
  {
    case 0u:
      goto LABEL_90;
    case 1u:
      goto LABEL_95;
    case 2u:
      goto LABEL_11;
  }
  if ( DevMode.dmDisplayOrientation != 3 )
    goto LABEL_90;
LABEL_96:
  v10 = 8;
LABEL_11:
  rc = 0LL;
  memset_0(&v58, 0, sizeof(v58));
  v58.dmSize = 220;
  if ( v10 && EnumDisplaySettingsExW(DeviceName, 0xFFFFFFFF, &v58, 4u) )
  {
    rc.right = v58.dmPelsWidth;
    rc.bottom = v58.dmPelsHeight;
    OffsetRect(&rc, v58.dmPosition.x, v58.dmPosition.y);
  }
  v12 = 0LL;
  pData = 0LL;
  v52 = 3;
  v53 = v5;
  DPA_EnumCallback(this[29], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v13 = pData;
  if ( pData )
  {
    v12 = pData;
    v14 = pData[33];
    pData[32] = 1;
    v15 = v13 + 36;
    v16 = v13 + 40;
    if ( v14 != a4 )
    {
      v12[33] = a4;
      *v15 |= 2u;
      *v16 |= 0x20u;
    }
    if ( !EqualRect(&rc, (const RECT *)v12 + 3) )
    {
      *((tagRECT *)v12 + 3) = rc;
      *v15 |= 2u;
      *v16 |= 1u;
    }
    if ( v10 != *((_DWORD *)v12 + 20) )
    {
      *((_DWORD *)v12 + 20) = v10;
      *v15 |= 2u;
      *v16 |= 4u;
    }
    if ( v11 != v12[44] )
    {
      v12[44] = v11;
      *v15 |= 2u;
      *((_DWORD *)v12 + 10) |= 2u;
    }
    if ( *((_QWORD *)v12 + 3) && (!v12[44] || !v12[33]) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12 + 3);
      *((_QWORD *)this[50] + 1) = 0LL;
      *((_DWORD *)v12 + 10) |= 0x40u;
      *((_DWORD *)v12 + 9) |= 2u;
    }
    LOBYTE(v17) = a4;
    if ( v14 != a4 )
    {
      v44 = (__int64 *)*((_QWORD *)v12 + 2);
      v45 = *v44;
      if ( a4 )
      {
        LOBYTE(v17) = 1;
        if ( (*(int (__fastcall **)(__int64 *, unsigned __int64))(v45 + 264))(v44, v17) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          v12[33] = 0;
      }
      else
      {
        (*(void (**)(void))(v45 + 272))();
      }
    }
LABEL_25:
    if ( v12 && v12[33] )
    {
      ++*((_DWORD *)this + 95);
      v30 = *((_DWORD *)v12 + 14) - *((_DWORD *)v12 + 12);
      if ( v30 >= *((_DWORD *)v12 + 15) - *((_DWORD *)v12 + 13) )
        v30 = *((_DWORD *)v12 + 15) - *((_DWORD *)v12 + 13);
      if ( *((_DWORD *)this + 64) < v30 )
        v30 = *((_DWORD *)this + 64);
      *((_DWORD *)this + 64) = v30;
    }
    goto LABEL_26;
  }
  v18 = (int *)this[29];
  if ( v18 )
    v8 = *v18;
  v19 = (char *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v48 = v19;
  if ( v19 )
  {
    v20 = 0;
    LODWORD(v47) = 0;
    v21 = this[35];
    if ( v21 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, v5, &v47);
      v20 = v47;
    }
    *(_QWORD *)v19 = 0LL;
    *((_DWORD *)v19 + 2) = v8 + 1;
    *((_QWORD *)v19 + 2) = 0LL;
    *((_QWORD *)v19 + 3) = 0LL;
    v19[32] = 1;
    v19[33] = a4;
    *((_DWORD *)v19 + 9) = 3;
    *((_DWORD *)v19 + 10) = 39;
    v19[44] = v11;
    *((tagRECT *)v19 + 3) = rc;
    *((tagRECT *)v19 + 4) = rc;
    *((_DWORD *)v19 + 20) = v10;
    *((_DWORD *)v19 + 21) = v20;
    v22 = v19 + 88;
    v17 = 256LL;
    v23 = (char *)v5 - (v19 + 88);
    do
    {
      if ( v17 == -2147483390LL )
        break;
      v24 = *(_WORD *)((char *)v22 + v23);
      if ( !v24 )
        break;
      *v22++ = v24;
      --v17;
    }
    while ( v17 );
    v25 = v22 - 1;
    if ( v17 )
      v25 = v22;
    *v25 = 0;
  }
  else
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    v48 = 0LL;
    LODWORD(v47) = 1;
    v26 = operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
    v54 = v26;
    v55 = v26;
    v27 = 0LL;
    if ( v26 )
    {
      v50 = v26;
      v27 = CImmersiveMonitor::CImmersiveMonitor(v26, v19, *((unsigned int *)this + 72), this + 43);
    }
    if ( v27 )
    {
      v28 = (char *)(v27 + 72);
      v29 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
    }
    else
    {
      v28 = 0LL;
      v29 = 0LL;
    }
    v48 = v28;
    if ( !v29 )
      goto LABEL_68;
    v47 = 0LL;
    v31 = **(int (__fastcall ***)(char *, GUID *, __int64 *))v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    if ( v31(v28, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v47) >= 0 )
    {
      (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v47 + 24LL))(v47, this);
      if ( !a4
        || (LOBYTE(v32) = *((_BYTE *)this + 376),
            (*(int (__fastcall **)(char *, __int64))(*(_QWORD *)v28 + 264LL))(v28, v32) >= 0) )
      {
        if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v19) != -1 )
        {
          v12 = v19;
          Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=(v19 + 16, &v48);
          v19 = 0LL;
          ++*((_DWORD *)this + 96);
        }
      }
    }
    v33 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v19 )
LABEL_68:
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v19);
    if ( v28 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v28 + 16LL))(v28);
    goto LABEL_25;
  }
LABEL_26:
  operator delete(v49, (const struct std::nothrow_t *)v17);
}
