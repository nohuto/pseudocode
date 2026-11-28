/*
 * XREFs of CompleteAllPendingReadsForPdo @ 0x18000ADBC
 * Callers:
 *     HidpPdoRemoveDevice @ 0x18001B2BC (HidpPdoRemoveDevice.c)
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     DequeueInterruptReadIrp @ 0x18000E550 (DequeueInterruptReadIrp.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForPdo(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // r10
  _QWORD *v7; // rdx
  __int64 ***v8; // rax
  __int64 Irp; // rax
  int v10; // r8d
  __int64 *result; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rdx
  _IRP *v14; // rbx
  __int64 *v15; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v16; // [rsp+78h] [rbp-8h]
  KIRQL v17; // [rsp+C0h] [rbp+40h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v2 + 184) + 424LL * *(unsigned int *)(a1 + 12);
  v16 = &v15;
  v15 = (__int64 *)&v15;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 40));
  v17 = v4;
  v5 = *(_QWORD **)(v3 + 24);
  if ( v5 != (_QWORD *)(v3 + 24) )
  {
    do
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      if ( *(v5 - 5) == a1 )
      {
        while ( 1 )
        {
          Irp = DequeueInterruptReadIrp(v3, v5 - 7);
          if ( !Irp )
            break;
          v7 = v16;
          v8 = (__int64 ***)(Irp + 168);
          if ( *v16 != (__int64 *)&v15 )
LABEL_22:
            __fastfail(3u);
          v8[1] = v16;
          *v8 = &v15;
          *v7 = v8;
          v16 = (__int64 **)v8;
        }
      }
      KeReleaseSpinLock(v5 + 2, v6);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(v3 + 24) );
    v4 = v17;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 40), v4);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      return result;
    if ( (__int64 **)v15[1] != &v15 )
      goto LABEL_22;
    v12 = (__int64 *)*v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_22;
    v15 = (__int64 *)*v15;
    v13 = &v15;
    v14 = (_IRP *)(result - 21);
    v12[1] = (__int64)&v15;
    *((_DWORD *)result - 30) = -1073741667;
    LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v13,
        v10,
        *(_QWORD *)(v2 + 704),
        4,
        5,
        12,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        (_BYTE)result + 88,
        157);
    }
    IofCompleteRequest(v14, 0);
  }
}
