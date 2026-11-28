/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x140022680
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqq @ 0x140021B7C (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rax
  int v8; // r9d
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // rcx
  char *v13; // rdx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  _WORD *v17; // rax
  char *v18; // rsi
  KSPIN_LOCK *v19; // r14
  KIRQL v20; // al
  __int64 v21; // rdi
  _QWORD *v22; // rsi
  _QWORD *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-50h]
  __int128 v27; // [rsp+40h] [rbp-40h] BYREF
  __int128 v28; // [rsp+50h] [rbp-30h]
  __int128 v29; // [rsp+60h] [rbp-20h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  void *v31; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+48h]
  __int64 v33; // [rsp+D0h] [rbp+50h] BYREF

  v32 = a2;
  LODWORD(v30) = 0;
  *a4 = 0LL;
  v7 = *a3;
  v31 = 0LL;
  v33 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v9 = -1073741811;
LABEL_15:
      if ( v33 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
          WdfDriverGlobals,
          v33,
          Xrb_Free,
          1130LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      }
      return (unsigned int)v9;
    }
    v8 = 31;
LABEL_4:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      v8,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v8 = 32;
    goto LABEL_4;
  }
  v10 = *(unsigned __int8 *)(v7 + 4);
  if ( (unsigned int)v10 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (_DWORD)a3, 0x21u, v25);
    goto LABEL_5;
  }
  v11 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  *((_QWORD *)&v28 + 1) = 0x100000001LL;
  *(_QWORD *)&v29 = *(_QWORD *)(a1 + 40);
  v27 = 0LL;
  LODWORD(v27) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v27,
         (unsigned int)ExDefaultNonPagedPoolType,
         v11,
         (unsigned __int16)(24 * v10 + 136),
         &v33,
         &v31);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v9;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x22u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v26);
    }
    goto LABEL_15;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v33,
    Xrb_Free,
    1074LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v31, 0, (unsigned __int16)(24 * v10 + 136));
  *((_DWORD *)v31 + 19) = 776098392;
  *(_DWORD *)v31 = (unsigned __int16)(24 * v10 + 136);
  *((_DWORD *)v31 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v31 + 3) = a1;
  *((_DWORD *)v31 + 3) = -1412628480;
  *((_DWORD *)v31 + 2) = -1430585342;
  *((_QWORD *)v31 + 4) = v33;
  v12 = *a3;
  v13 = (char *)v31 + 112;
  *((_BYTE *)v31 + 114) = *(_BYTE *)(*a3 + 2LL);
  v13[3] = *(_BYTE *)(v12 + 3);
  *((_DWORD *)v13 + 4) = v10;
  if ( (_DWORD)v10 )
  {
    v14 = v13 + 44;
    v15 = v10;
    do
    {
      *(v14 - 1) = -1;
      *v14 = 0;
      v14 += 6;
      --v15;
    }
    while ( v15 );
  }
  v16 = v32;
  *(_WORD *)v13 = 24 * v10 + 24;
  v17 = v31;
  a3[1] = v13;
  v17[40] = 24 * v10 + 56;
  *((_WORD *)v31 + 41) = 1;
  *((_QWORD *)v31 + 13) = v16;
  v18 = (char *)v31;
  if ( *(_BYTE *)(a1 + 139) )
  {
    v19 = (KSPIN_LOCK *)(a1 + 112);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v21 = a1 + 120;
    v22 = v18 + 48;
    v23 = *(_QWORD **)(v21 + 8);
    if ( *v23 != v21 )
      __fastfail(3u);
    v22[1] = v23;
    *v22 = v21;
    *v23 = v22;
    *(_QWORD *)(v21 + 8) = v22;
    KeReleaseSpinLock(v19, v20);
    v18 = (char *)v31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v13,
      9,
      37,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)v18);
    v18 = (char *)v31;
  }
  *a4 = v18 + 80;
  return (unsigned int)v9;
}
