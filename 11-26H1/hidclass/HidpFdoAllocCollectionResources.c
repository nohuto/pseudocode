/*
 * XREFs of HidpFdoAllocCollectionResources @ 0x18003AF90
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     HidpGetCollectionDescriptor @ 0x18001ABD0 (HidpGetCollectionDescriptor.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x180025650 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall HidpFdoAllocCollectionResources(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  char v5; // bp
  unsigned int v6; // r9d
  void *Pool2; // rax
  __int64 v8; // rdx
  int v9; // r8d
  int CollectionDescriptor; // ebx
  __int64 v11; // rax
  char v12; // dl
  unsigned int v14; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v3 = 424LL * a2;
  v5 = 1;
  v6 = *(_DWORD *)(v3 + v2 + 288);
  v14 = v6;
  if ( !v6 )
  {
    CollectionDescriptor = -1073741438;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (v12 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        2u,
        2u,
        0xFu,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1,
        0,
        -1073741438);
    TraceLoggingNoCollectionDescriptor();
    goto LABEL_35;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, v6, 1130654024LL);
  *(_QWORD *)(v3 + v2 + 304) = Pool2;
  if ( !Pool2 )
  {
    CollectionDescriptor = -1073741670;
    *(_QWORD *)(v3 + v2 + 304) = MmBadPointer;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v8) = 0;
    }
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(a1 + 672),
        2,
        2,
        13,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1,
        154);
    }
    goto LABEL_35;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)(v3 + v2), Pool2, &v14, 0);
  if ( CollectionDescriptor < 0 )
    goto LABEL_35;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 160) + 40LL * *(unsigned int *)(v3 + v2 + 4) + 20);
  if ( (_WORD)v8 )
  {
    if ( *(_BYTE *)(v3 + v2 + 292) )
    {
      *(_QWORD *)(v3 + v2 + 312) = MmBadPointer;
    }
    else
    {
      v11 = ExAllocatePool2(64LL, v8, 1130654024LL);
      *(_QWORD *)(v3 + v2 + 312) = v11;
      if ( !v11 )
        CollectionDescriptor = -1073741670;
    }
    *(_BYTE *)(a1 + 412) = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v8) = 0;
    }
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(a1 + 672),
        4,
        2,
        14,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1);
    }
    *(_QWORD *)(v3 + v2 + 312) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = v5;
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(a1 + 672),
        2,
        2,
        16,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1,
        CollectionDescriptor);
    }
  }
  return (unsigned int)CollectionDescriptor;
}
