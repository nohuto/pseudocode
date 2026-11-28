/*
 * XREFs of Etw_UcxDeviceTreeRundown @ 0x140004734
 * Callers:
 *     Etw_UcxControllerRundown @ 0x140004A94 (Etw_UcxControllerRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x140003E10 (UsbDevice_WalkTree.c)
 *     Etw_UcxDeviceRundown @ 0x140004010 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxEndpointRundown @ 0x140004DC8 (Etw_UcxEndpointRundown.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

void __fastcall Etw_UcxDeviceTreeRundown(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbx
  void *Pool2; // rsi
  void *v5; // rdi
  KIRQL v6; // al
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  KIRQL v9; // al
  KIRQL v10; // r12
  __int64 v11; // rcx
  __int64 i; // r14
  __int64 v13; // rbx
  __int64 j; // r14
  __int64 v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h]

  v2 = (KSPIN_LOCK *)(a2 + 488);
  Pool2 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
  v7 = *(_DWORD *)(a2 + 496);
  v8 = *(_DWORD *)(a2 + 500);
  KeReleaseSpinLock(v2, v6);
  while ( 1 )
  {
    if ( v7 )
    {
      if ( !Pool2 )
      {
        Pool2 = (void *)ExAllocatePool2(64LL, 8LL * v7, 1145260117LL);
        if ( !Pool2 )
          break;
      }
    }
    if ( v8 )
    {
      if ( !v5 )
      {
        v5 = (void *)ExAllocatePool2(64LL, 24LL * v8, 1145260117LL);
        if ( !v5 )
          goto LABEL_27;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc(v2);
    v10 = v9;
    if ( !*(_QWORD *)(a2 + 344) )
    {
      KeReleaseSpinLock(v2, v9);
LABEL_27:
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x44434855u);
      break;
    }
    if ( v7 >= *(_DWORD *)(a2 + 496) )
    {
      if ( v8 >= *(_DWORD *)(a2 + 500) )
      {
        if ( Pool2 )
          memset(Pool2, 0, 8LL * v7);
        if ( v5 )
          memset(v5, 0, 24LL * v8);
        v11 = *(_QWORD *)(a2 + 344);
        *(_QWORD *)&v16 = Pool2;
        *((_QWORD *)&v16 + 1) = v7;
        *(_QWORD *)&v17 = v5;
        *((_QWORD *)&v17 + 1) = v8;
        UsbDevice_WalkTree(
          *(_QWORD *)(v11 + 184),
          1,
          (void (__fastcall *)(__int64, __int64))Etw_UcxDeviceTreeRundownWalkCallback,
          (__int64)&v16);
        KeReleaseSpinLock(v2, v10);
        for ( i = 0LL; (unsigned int)i < HIDWORD(v16); i = (unsigned int)(i + 1) )
        {
          v13 = *((_QWORD *)Pool2 + i);
          Etw_UcxDeviceRundown(a1, v13);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(v13 + 16),
            Etw_UcxDeviceTreeRundownWalkCallback,
            550LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
        }
        for ( j = 0LL; (unsigned int)j < HIDWORD(v17); j = (unsigned int)(j + 1) )
        {
          Etw_UcxEndpointRundown(a1, *((_QWORD *)v5 + 3 * j), *((_QWORD *)v5 + 3 * j + 1), *((_QWORD *)v5 + 3 * j + 2));
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(*((_QWORD *)v5 + 3 * j + 1) + 8LL),
            Etw_UcxDeviceTreeRundownWalkCallback,
            573LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
          v15 = *((_QWORD *)v5 + 3 * j + 2);
          if ( v15 )
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v15 + 8),
              Etw_UcxDeviceTreeRundownWalkCallback,
              578LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
        }
        goto LABEL_27;
      }
      v8 = *(_DWORD *)(a2 + 500);
      KeReleaseSpinLock(v2, v9);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0x44434855u);
        v5 = 0LL;
      }
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 496);
      KeReleaseSpinLock(v2, v9);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0x44434855u);
        Pool2 = 0LL;
      }
    }
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x44434855u);
}
