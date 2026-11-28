/*
 * XREFs of Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011540
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ddq @ 0x140021A80 (WPP_RECORDER_SF_ddq.c)
 *     WPP_RECORDER_SF_dqq @ 0x140021B7C (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceWithEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v5; // r15
  __int64 v8; // rax
  int v9; // r9d
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r9
  unsigned int v13; // r12d
  int v14; // edx
  __int64 v15; // rcx
  char *v16; // rdx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  _WORD *v20; // rax
  _DWORD *v21; // rdx
  __int64 v22; // rax
  char *v23; // rsi
  KSPIN_LOCK *v24; // r14
  KIRQL v25; // al
  __int64 v26; // rdi
  _QWORD *v27; // rsi
  _QWORD *v28; // rcx
  unsigned int v30; // [rsp+28h] [rbp-58h]
  _QWORD *v31; // [rsp+30h] [rbp-50h]
  _QWORD *v32; // [rsp+38h] [rbp-48h]
  __int128 v33; // [rsp+48h] [rbp-38h] BYREF
  __int128 v34; // [rsp+58h] [rbp-28h]
  __int128 v35; // [rsp+68h] [rbp-18h]
  __int64 v36; // [rsp+78h] [rbp-8h]
  void *v37; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+48h]
  __int64 v39; // [rsp+D0h] [rbp+50h] BYREF

  v38 = a2;
  v5 = a4;
  LODWORD(v36) = 0;
  v33 = 0LL;
  v37 = 0LL;
  *a5 = 0LL;
  v8 = *a3;
  v39 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v10 = -1073741811;
LABEL_18:
      if ( v39 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *, unsigned int, _QWORD *, _QWORD *))(WdfFunctions_01015 + 1648))(
          WdfDriverGlobals,
          v39,
          Xrb_Free,
          561LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c",
          v30,
          v31,
          v32);
      }
      return (unsigned int)v10;
    }
    v9 = 13;
LABEL_4:
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      9,
      v9,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)a3,
      a1);
    goto LABEL_5;
  }
  if ( a3[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v9 = 14;
    goto LABEL_4;
  }
  v11 = *(unsigned __int8 *)(v8 + 4);
  if ( (unsigned int)v11 > 0x20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = (_QWORD *)a1;
      v31 = a3;
      v30 = *(unsigned __int8 *)(v8 + 4);
      WPP_RECORDER_SF_dqq(WPP_GLOBAL_Control->DeviceExtension, a2, (_DWORD)a3, 15);
    }
    goto LABEL_5;
  }
  if ( a4 > (unsigned int)v11 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = a3;
      LODWORD(v31) = *(unsigned __int8 *)(v8 + 4);
      v30 = a4;
      WPP_RECORDER_SF_ddq(WPP_GLOBAL_Control->DeviceExtension, a2, (_DWORD)a3, a4);
    }
    goto LABEL_5;
  }
  v12 = *(unsigned int *)(a1 + 16);
  *(_QWORD *)&v34 = 0LL;
  *((_QWORD *)&v34 + 1) = 0x100000001LL;
  v33 = 0LL;
  LODWORD(v33) = 56;
  v35 = 0LL;
  v13 = 130 * v5 + 176 + (unsigned __int16)(24 * v11 + 56);
  v36 = 0LL;
  *(_QWORD *)&v35 = *(_QWORD *)(a1 + 40);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v33,
          (unsigned int)ExDefaultNonPagedPoolType,
          v12,
          v13,
          &v39,
          &v37);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        9,
        17,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v10);
    }
    goto LABEL_18;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v39,
    Xrb_Free,
    496LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v37, 0, v13);
  *((_DWORD *)v37 + 19) = 776098392;
  *(_DWORD *)v37 = v13;
  *((_DWORD *)v37 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v37 + 3) = a1;
  *((_DWORD *)v37 + 3) = -1412628480;
  *((_DWORD *)v37 + 2) = -1430585338;
  *((_QWORD *)v37 + 4) = v39;
  v15 = *a3;
  v16 = (char *)v37 + 128;
  *((_BYTE *)v37 + 130) = *(_BYTE *)(*a3 + 2LL);
  v16[3] = *(_BYTE *)(v15 + 3);
  *((_DWORD *)v16 + 4) = v11;
  if ( (_DWORD)v11 )
  {
    v17 = v16 + 44;
    v18 = v11;
    do
    {
      *(v17 - 1) = -1;
      *v17 = 0;
      v17 += 6;
      --v18;
    }
    while ( v18 );
  }
  v19 = v38;
  *(_WORD *)v16 = 24 * v11 + 24;
  v20 = v37;
  a3[1] = v16;
  v20[40] = v13 - 80;
  *((_WORD *)v37 + 41) = 59;
  *((_QWORD *)v37 + 13) = v19;
  *((_DWORD *)v37 + 28) = v5;
  v21 = (char *)v37 + (unsigned __int16)(24 * v11 + 56) + 128;
  *((_QWORD *)v37 + 15) = v21;
  if ( (_DWORD)v5 )
  {
    v22 = v5;
    do
    {
      *v21 = 130;
      v21 = (_DWORD *)((char *)v21 + 130);
      --v22;
    }
    while ( v22 );
  }
  v23 = (char *)v37;
  if ( *(_BYTE *)(a1 + 139) )
  {
    v24 = (KSPIN_LOCK *)(a1 + 112);
    v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v26 = a1 + 120;
    v27 = v23 + 48;
    v28 = *(_QWORD **)(v26 + 8);
    if ( *v28 != v26 )
      __fastfail(3u);
    v27[1] = v28;
    *v27 = v26;
    *v28 = v27;
    *(_QWORD *)(v26 + 8) = v27;
    KeReleaseSpinLock(v24, v25);
    v23 = (char *)v37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v21) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v21,
      9,
      20,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      (char)v23);
    v23 = (char *)v37;
  }
  *a5 = v23 + 80;
  return (unsigned int)v10;
}
