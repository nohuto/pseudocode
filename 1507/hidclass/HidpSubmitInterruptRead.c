/*
 * XREFs of HidpSubmitInterruptRead @ 0x1C0002240
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpStartAllPingPongs @ 0x1C00072AC (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C000E570 (HidpPingpongBackoffTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000616C (WPP_RECORDER_SF_qqd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C000E3A4 (WPP_RECORDER_SF_qqcd.c)
 *     HidpDbgBreak @ 0x1C000F1A0 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(volatile signed __int32 *a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  struct _KEVENT *v4; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // r14
  unsigned __int8 *v13; // rax
  __int64 v14; // r12
  __int64 v15; // r15
  int v16; // eax
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  int v20; // ebp
  int v22; // edx
  PDEVICE_OBJECT v23; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-58h]

  v3 = *(_QWORD *)(a2 + 8);
  v4 = (struct _KEVENT *)(a2 + 32);
  *a3 = 0;
  while ( 1 )
  {
    if ( (*((_DWORD *)a1 + 413) & 0x80u) == 0 || *((int *)a1 + 68) > 1 )
    {
      _InterlockedIncrement(a1 + 430);
      PoFxActivateComponent(*((_QWORD *)a1 + 75), 0LL, 2LL);
      if ( _InterlockedDecrement(a1 + 430) < 0 )
        HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      else
        PoFxIdleComponent(*((_QWORD *)a1 + 75), 0LL, 2LL);
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 4), 1);
    v8 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720907;
    *(_DWORD *)(v8 - 64) = *((_DWORD *)a1 + 39);
    *(_DWORD *)(v8 - 56) = 0;
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v9 - 8) = a1;
    *(_BYTE *)(v9 - 69) = -32;
    KeResetEvent(v4);
    if ( *(_DWORD *)(a2 + 24) )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qq(
        *((_QWORD *)a1 + 74),
        5,
        5,
        13,
        (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
        *(_QWORD *)a1,
        v3);
      v11 = WPP_GLOBAL_Control;
    }
    v12 = *(_QWORD *)a1;
    if ( LOWORD(v11->DeviceType) )
    {
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_(v11->DeviceExtension, v10, 4, 10, (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
    }
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    v13 = (unsigned __int8 *)(*(_QWORD *)(v3 + 184) - 72LL);
    *(_QWORD *)(v3 + 184) = v13;
    v14 = *v13;
    *((_QWORD *)v13 + 5) = v12;
    v15 = *(_QWORD *)(v12 + 64);
    v16 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v15 + 40) + 8 * v14 + 32))(v12, v3);
    v20 = v16;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqcd(*(_QWORD *)(v15 + 624), v17, v18, v19, BugCheckParameter4, v12, v3, v14, v16);
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v22) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v22,
          4,
          12,
          (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
      }
    }
    KeSetEvent((PRKEVENT)(a2 + 32), 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(a2 + 4), 2) != 3 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *((_QWORD *)a1 + 74),
          5,
          5,
          14,
          (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
          *(_QWORD *)a1,
          v3);
      return (unsigned int)v20;
    }
    v20 = *(_DWORD *)(v3 + 48);
    v23 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqd(
        *((_QWORD *)a1 + 74),
        5,
        5,
        15,
        (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
      v23 = WPP_GLOBAL_Control;
    }
    if ( v20 < 0 )
    {
      if ( *(_DWORD *)(a2 + 24) )
      {
        if ( LOWORD(v23->DeviceType) )
          WPP_RECORDER_SF_qq(
            *((_QWORD *)a1 + 74),
            5,
            5,
            16,
            (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
            *(_QWORD *)a1,
            v3);
        KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
      }
      else
      {
        if ( LOWORD(v23->DeviceType) )
          WPP_RECORDER_SF_qq(
            *((_QWORD *)a1 + 74),
            5,
            5,
            17,
            (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
            *(_QWORD *)a1,
            v3);
        KeSetTimer((PKTIMER)(a2 + 88), *(LARGE_INTEGER *)(a2 + 216), (PKDPC)(a2 + 152));
      }
      return (unsigned int)v20;
    }
    v4 = (struct _KEVENT *)(a2 + 32);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qq(
      *((_QWORD *)a1 + 74),
      5,
      5,
      12,
      (__int64)&WPP_343ddaa2f0f2144f41b75a2a5425abbf_Traceguids,
      *(_QWORD *)a1,
      v3);
  KeSetEvent(v4, 0, 0);
  KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
