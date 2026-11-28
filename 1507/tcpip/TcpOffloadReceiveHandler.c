/*
 * XREFs of TcpOffloadReceiveHandler @ 0x1C012DB70
 * Callers:
 *     TcpNlClientOffloadReceiveIndicateHandler @ 0x1C0130F30 (TcpNlClientOffloadReceiveIndicateHandler.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01223F0 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     NetioRestoreNetBufferList @ 0x1C012BDFC (NetioRestoreNetBufferList.c)
 *     TcpGetClientReceiveBufferSize @ 0x1C012C8E0 (TcpGetClientReceiveBufferSize.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     WPP_SF_qDdd @ 0x1C012F388 (WPP_SF_qDdd.c)
 *     WPP_SF_qddd @ 0x1C012F4A0 (WPP_SF_qddd_ea_1C012F4A0.c)
 *     TcpFlushNetBufferLists @ 0x1C01308BC (TcpFlushNetBufferLists.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpOffloadReceiveHandler(__int64 a1, _QWORD *a2, int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r14d
  __int64 v8; // rcx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // r13
  int v14; // r12d
  __int64 v15; // rdx
  __int16 v16; // cx
  int ClientReceiveBufferSize; // eax
  __int64 v18; // r10
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // edi
  unsigned int LockArray_high; // ebx
  _QWORD *v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  int v27; // [rsp+A0h] [rbp+40h] BYREF
  int v28; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  v26 = 0LL;
  *a4 = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  v8 = *(_QWORD *)(v4 + 352);
  if ( v8 && (*(_DWORD *)(v8 + 64) & 1) != 0 )
    goto LABEL_3;
  v10 = *(_QWORD *)(v4 + 672);
  v11 = *(_DWORD *)(v10 + 16);
  if ( v11 == 1 && v8 || v11 == 3 )
  {
    *(_BYTE *)(v4 + 442) |= 0x20u;
LABEL_3:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
    return 3223523342LL;
  }
  *(_BYTE *)(v4 + 442) |= 2u;
  v12 = v10;
  v13 = *(_QWORD *)(v10 + 24);
  v14 = *(_DWORD *)(v4 + 368);
  v29 = a2;
  v25 = a2;
  while ( a2 )
  {
    NetioInitializeNetBufferListContext(a2, 0LL, TcpOffloadReceiveReturnMiniport, v12 + 24);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer((__int64)a2, v4, 15, 0LL);
    v5 += *(_DWORD *)(a2[1] + 24LL);
    v29 = a2;
    a2 = (_QWORD *)*a2;
  }
  v15 = *(_QWORD *)(v4 + 672);
  if ( v15 && (*(_DWORD *)(v15 + 80) & 2) == 0 )
  {
    v16 = v5;
    if ( v5 >= 0xFFFF )
      v16 = -2;
    *(_WORD *)(v15 + 90) = *(_WORD *)(v15 + 92);
    *(_WORD *)(v15 + 92) = v16;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    ClientReceiveBufferSize = TcpGetClientReceiveBufferSize(v4, &v27);
    WPP_SF_qddd(*(_QWORD *)(v18 + 24), 23LL, v19, v4, v5, v14, ClientReceiveBufferSize);
  }
  if ( (*(_BYTE *)(v4 + 442) & 1) != 0 )
    v20 = 2;
  else
    v20 = *(_QWORD *)(v4 + 352) != 0LL;
  do
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD **, _QWORD **, _QWORD, int, __int64 *, int *, unsigned int *))*(&off_1C01998E0 + v20))(
            v4,
            &v25,
            &v29,
            v5,
            v14,
            &v26,
            &v28,
            a4);
  while ( v20 != 3 );
  v23 = -1071443952;
  if ( !*a4 )
  {
    v28 = -1073741285;
LABEL_32:
    *(_BYTE *)(v4 + 442) |= 0x20u;
    goto LABEL_34;
  }
  if ( *a4 < v5 )
  {
    if ( v25 )
      NetioRestoreNetBufferList((__int64)v25);
    v28 = -1071443952;
    goto LABEL_32;
  }
  v28 = 0;
LABEL_34:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, v4, v28, *a4, (*(unsigned __int8 *)(v4 + 442) >> 2) & 7);
  }
  *(_BYTE *)(v4 + 442) &= ~2u;
  if ( !*(_QWORD *)(v4 + 352) || *(_DWORD *)(*(_QWORD *)(v4 + 672) + 16LL) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_4d70b05e94d6e44e666846b4d22f1129_Traceguids, v4);
    }
    TcpOffloadReceiveRequest((PKSPIN_LOCK)v4);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v28 == -1073741285 && !v13 )
    TcpNetBufferListChainDelay((__int64)v25, (__int64)v29, LockArray_high);
  TcpFlushNetBufferLists(LockArray_high);
  switch ( v28 )
  {
    case -1073741670:
      return (unsigned int)-1073741670;
    case -1073741285:
      return (unsigned int)-1071443954;
    case -1071443952:
      break;
    default:
      return v28 != 0 ? 0xC0000001 : 0;
  }
  return v23;
}
