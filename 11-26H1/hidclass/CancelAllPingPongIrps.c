/*
 * XREFs of CancelAllPingPongIrps @ 0x180013D90
 * Callers:
 *     DestroyPingPongs @ 0x180013CB8 (DestroyPingPongs.c)
 *     HidpFdoPower @ 0x1800167F0 (HidpFdoPower.c)
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

void __fastcall CancelAllPingPongIrps(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  __int64 v4; // rbp
  int v5; // r8d
  unsigned int v6; // eax
  PDEVICE_OBJECT *v7; // rdx
  unsigned int v8; // ebp
  unsigned int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rbp
  int v12; // edx
  int v13; // r8d
  __int64 v14; // rsi
  BOOLEAN v15; // al
  char v16; // dl
  char v17; // r8
  __int64 v18; // [rsp+48h] [rbp-30h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 232) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 240);
      v4 = 224LL * v2;
      _InterlockedAdd((volatile signed __int32 *)(v3 + v4 + 24), 1u);
      if ( KeCancelTimer((PKTIMER)(v4 + v3 + 88)) == 1 )
      {
        KeSetEvent((PRKEVENT)(v4 + v3 + 32), 0, 0);
        KeSetEvent((PRKEVENT)(v4 + v3 + 56), 0, 0);
      }
      v6 = *(_DWORD *)(a1 + 232);
      ++v2;
    }
    while ( v2 < v6 );
    v7 = &WPP_GLOBAL_Control;
    v8 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(a1 + 240) + 224LL * v8;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          LOBYTE(v7) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v5) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          LOBYTE(v5) = 0;
        }
        if ( (_BYTE)v7 || (_BYTE)v5 )
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v7,
            v5,
            *(_QWORD *)(a1 + 688),
            5,
            5,
            38,
            (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v14 + 8));
        KeWaitForSingleObject((PVOID)(v14 + 32), Executive, 0, 0, 0LL);
        v15 = IoCancelIrp(*(PIRP *)(v14 + 8));
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (v16 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          v16 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v17 = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          v17 = 0;
        }
        if ( v16 || v17 )
        {
          LODWORD(v18) = v15;
          WPP_RECORDER_AND_TRACE_SF_qdq(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v16,
            v17,
            *(_QWORD *)(a1 + 688),
            5u,
            5u,
            0x27u,
            (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
            *(_QWORD *)a1,
            v18,
            *(_QWORD *)(v14 + 8));
        }
        v6 = *(_DWORD *)(a1 + 232);
        if ( ++v8 >= v6 )
          break;
        v7 = &WPP_GLOBAL_Control;
      }
    }
    v9 = 0;
    if ( v6 )
    {
      do
      {
        v10 = *(_QWORD *)(a1 + 240);
        v11 = 224LL * v9;
        KeWaitForSingleObject((PVOID)(v11 + v10 + 56), Executive, 0, 0, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + v11 + 24));
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (LOBYTE(v12) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          LOBYTE(v12) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v13) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          LOBYTE(v13) = 0;
        }
        if ( (_BYTE)v12 || (_BYTE)v13 )
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            v12,
            v13,
            *(_QWORD *)(a1 + 688),
            5,
            5,
            40,
            (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(v10 + v11 + 8));
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 232) );
    }
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 280), 1);
}
