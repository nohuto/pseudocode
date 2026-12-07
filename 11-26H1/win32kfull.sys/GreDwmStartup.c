/*
 * XREFs of GreDwmStartup
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?bDwmChildWindowDpiIsolationEnabled@@YAHXZ
 *     ?bDwmDesktopOverlaysEnabled@@YAHXZ
 *     ?bDwmDeviceBitmapsEnabled@@YAHXZ
 *     ?bDwmDeviceBitmapsEnabledForMultiAdapter@@YAHXZ
 *     ?bDwmOverlayTestMode@@YAHXZ
 *     ?bDwmResizeOptimizationOverride@@YAHPEAK00@Z
 *     ?GrepDwmCreateComposedEvent@@YAJPEAUDwmState@@@Z
 *     ?SpRenderHint@@YAJAEAVPDEVOBJ@@W4_RENDERHINT_NOTIFY@@_KPEAX@Z
 *     ?vAccNotify@@YAXPEAU_SURFOBJ@@KPEAX@Z
 *     GreSfmDwmStartup
 */

__int64 __fastcall GreDwmStartup(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  BOOL v6; // r15d
  __int64 RectRgn; // rax
  BOOL v8; // r13d
  unsigned int v9; // r12d
  __int64 v10; // rcx
  BOOL v11; // r14d
  _DWORD *v12; // rdi
  Gre::Base *v13; // rcx
  void *v14; // rcx
  __int64 v15; // [rsp+28h] [rbp-71h]
  Gre::Base *v16; // [rsp+30h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v19; // [rsp+80h] [rbp-19h] BYREF
  __int64 v20; // [rsp+88h] [rbp-11h] BYREF
  __int64 v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  unsigned int v25; // [rsp+100h] [rbp+67h] BYREF
  unsigned int v26; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v27; // [rsp+110h] [rbp+77h] BYREF
  __int64 v28; // [rsp+118h] [rbp+7Fh]

  v16 = a1;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( !a1 )
  {
    LODWORD(v15) = 0;
    GrepCaptureLiveMemoryDump(400LL, 76LL, 0LL, 0LL, 0LL, v15);
    return 0LL;
  }
  v3 = Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared(
    (GreAcquireUnownedDMCLockShared *)v18,
    (_ERESOURCE **)v3);
  SEMOBJ<2>::SEMOBJ<2>(&v19, v3);
  SEMOBJ<3>::SEMOBJ<3>(&v20, v3);
  v21 = *((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v21);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v22, v3);
  SEMOBJ<7>::SEMOBJ<7>(&v23, v3);
  v24 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreInternal(v24);
  GrepAcquireLockValidate<8>();
  v4 = Win32AllocPoolZInit(344LL, 1935885383LL);
  v5 = v4;
  if ( !v4 )
  {
    EngSetLastError(8u);
LABEL_24:
    v9 = 0;
    goto LABEL_25;
  }
  *(_QWORD *)(v4 + 176) = a1;
  v6 = GrepDwmCreateComposedEvent((wchar_t *)v4) >= 0;
  RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  v28 = RectRgn;
  *(_QWORD *)(v5 + 184) = RectRgn;
  v8 = RectRgn != 0;
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)v5,
    (PRTL_GENERIC_COMPARE_ROUTINE)HwndLookupCompareTableData,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)HwndLookupAllocTableData,
    (PRTL_GENERIC_FREE_ROUTINE)HwndLookupFreeTableData,
    0LL);
  GreInitializePushLock(v5 + 72);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)(v5 + 88) = v5 + 80;
  *(_QWORD *)(v5 + 80) = v5 + 80;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  *(_QWORD *)(v5 + 112) = v5 + 104;
  *(_QWORD *)(v5 + 104) = v5 + 104;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)(v5 + 128) = v5 + 120;
  *(_QWORD *)(v5 + 120) = v5 + 120;
  *(_QWORD *)(v5 + 336) = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = 1;
  v11 = ZwCreateEvent((PHANDLE)(v5 + 336), 0x1F0003u, &ObjectAttributes, NotificationEvent, 0) >= 0;
  if ( v6 && v28 && v11 )
  {
    *((_QWORD *)v3 + 28) = v5;
    v5 = 0LL;
    SpRenderHint((struct PDEVOBJ *)&v16, 0x10000u, 0LL, 0LL);
    vAccNotify(
      (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
      6u,
      (void *)1);
  }
  v12 = *(_DWORD **)(W32GetSessionState(v10) + 96);
  v12[22] = bDwmDeviceBitmapsEnabled();
  v12[25] = bDwmDeviceBitmapsEnabledForMultiAdapter();
  *((_DWORD *)v3 + 54) = bDwmOverlayTestMode();
  *((_DWORD *)v3 + 55) = bDwmDesktopOverlaysEnabled();
  if ( (unsigned int)bDwmResizeOptimizationOverride(&v25, &v26, &v27) )
  {
    v12[27] = v25;
    v12[28] = v26;
    v12[29] = v27;
    v12[26] = 1;
  }
  v12[30] = bDwmChildWindowDpiIsolationEnabled();
  if ( v5 )
  {
    if ( v28 )
    {
      GreDeleteObject(*(_QWORD *)(v5 + 184));
    }
    if ( v6 )
    {
      v14 = *(void **)(v5 + 328);
      if ( v14 )
      {
        ObCloseHandle(v14, 0);
        *(_QWORD *)(v5 + 328) = 0LL;
      }
    }
    if ( v11 )
    {
      ZwClose(*(HANDLE *)(v5 + 336));
    }
    Win32FreePool((void *)v5);
  }
  if ( !v6 || !v8 || !v11 )
  {
    goto LABEL_24;
  }
  GreSfmDwmStartup(v13);
LABEL_25:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v18);
  return v9;
}
