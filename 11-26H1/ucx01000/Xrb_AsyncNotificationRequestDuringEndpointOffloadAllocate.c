/*
 * XREFs of Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate @ 0x140021C80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  __int64 v6; // r9
  int v9; // esi
  _QWORD *v10; // rdi
  KSPIN_LOCK *v11; // r14
  KIRQL v12; // al
  __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  void *v23; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v24 = 0LL;
  v20 = 0x100000001LL;
  v6 = *(unsigned int *)(a1 + 16);
  v21 = *(unsigned __int64 *)(a1 + 40);
  v18 = 0LL;
  LODWORD(v18) = 56;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v18,
         (unsigned int)ExDefaultNonPagedPoolType,
         v6,
         232LL,
         &v24,
         &v23);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v24,
      Xrb_Free,
      615LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v23, 0, 0xE8uLL);
    *((_DWORD *)v23 + 19) = 776098392;
    *(_DWORD *)v23 = 232;
    *((_DWORD *)v23 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v23 + 3) = a1;
    *((_DWORD *)v23 + 3) = -1412628480;
    *((_DWORD *)v23 + 2) = -1430585344;
    *((_QWORD *)v23 + 4) = v24;
    *((_WORD *)v23 + 40) = 152;
    *((_WORD *)v23 + 41) = 60;
    *((_QWORD *)v23 + 13) = a2;
    *((_DWORD *)v23 + 28) = 0;
    *((_DWORD *)v23 + 29) = a3;
    v10 = v23;
    if ( *(_BYTE *)(a1 + 139) )
    {
      v11 = (KSPIN_LOCK *)(a1 + 112);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v13 = a1 + 120;
      v14 = v10 + 6;
      v15 = *(_QWORD **)(v13 + 8);
      if ( *v15 != v13 )
        __fastfail(3u);
      v10[7] = v15;
      *v14 = v13;
      *v15 = v14;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseSpinLock(v11, v12);
      v10 = v23;
    }
    *a4 = v10 + 10;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v9;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x15u,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        a1,
        v17);
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v24,
        Xrb_Free,
        642LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  return (unsigned int)v9;
}
