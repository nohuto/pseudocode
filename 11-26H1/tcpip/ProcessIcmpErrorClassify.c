/*
 * XREFs of ProcessIcmpErrorClassify @ 0x140028204
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IsICMPError @ 0x140029A30 (IsICMPError.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x140029BC0 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1401154A4 (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

int __fastcall ProcessIcmpErrorClassify(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  struct _NET_BUFFER *v7; // r15
  __int16 v10; // r12
  __int64 (__usercall *v11)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  __int64 v12; // rdx
  int result; // eax
  int v14; // edi
  int v15; // edx
  int v16; // r8d
  _BYTE v17[4]; // [rsp+80h] [rbp-41h] BYREF
  ULONG v18; // [rsp+84h] [rbp-3Dh] BYREF
  unsigned __int16 v19; // [rsp+88h] [rbp-39h] BYREF
  unsigned __int16 v20; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v21; // [rsp+90h] [rbp-31h] BYREF
  int v22; // [rsp+98h] [rbp-29h] BYREF
  int v23; // [rsp+9Ch] [rbp-25h]
  int v24; // [rsp+A0h] [rbp-21h]
  __int64 v25; // [rsp+A8h] [rbp-19h]
  __int128 v26; // [rsp+B0h] [rbp-11h] BYREF

  v7 = *(struct _NET_BUFFER **)(a4 + 8);
  v23 = 0;
  v19 = 0;
  v24 = 0;
  v20 = 0;
  v25 = a2;
  v21 = 0LL;
  v10 = a1;
  v22 = 0;
  v26 = 0LL;
  IsICMPError(a1, 0, a4, 1, (__int64)&v21);
  v11 = off_14021DAA8;
  LOBYTE(v12) = 1;
  if ( v10 != 2 )
    v11 = off_1402244A8;
  v17[0] = 0;
  v18 = 0;
  result = ((__int64 (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v11)(
             v7,
             v12,
             0LL,
             0LL,
             0LL,
             &v26,
             0LL,
             v17,
             &v18,
             0LL,
             0);
  if ( result < 0 )
  {
    NetioRetreatNetBuffer(v7, v18, 0);
    *a7 = 0;
    return WfpReportInetAction(0LL, "ProcessIcmpErrorClassify", 7577LL);
  }
  else
  {
    v14 = v17[0];
    if ( v18 )
      result = NetioRetreatNetBuffer(v7, v18, 0);
    if ( (_BYTE)v14 == 17 || (_BYTE)v14 == 6 )
    {
      NetioAdvanceNetBuffer(v7, v18);
      WfpGetTLInfoForReceiveOnRawEndpoint(a4, v14, (unsigned int)&v22, (unsigned int)&v19, (__int64)&v20);
      result = NetioRetreatNetBuffer(v7, v18, 0);
      v15 = v19;
      v16 = v20;
    }
    else
    {
      v15 = v23;
      v16 = v24;
    }
    if ( v10 == 2 )
    {
      result = WfpInspectReceiveControlShimV4(
                 v14,
                 v15,
                 v16,
                 *(_QWORD *)(a3 + 32),
                 (unsigned int *)&v26,
                 *(unsigned int **)(a3 + 24),
                 *(int ***)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v21),
                 BYTE5(v21),
                 a4,
                 a5,
                 a6,
                 *(_BYTE *)(a3 + 16) & 1,
                 1,
                 v25);
LABEL_12:
      *a7 = result;
      return result;
    }
    if ( v10 == 23 )
    {
      result = WfpInspectReceiveControlShimV6(
                 v14,
                 v15,
                 v16,
                 *(_QWORD *)(a3 + 32),
                 (__int64)&v26,
                 *(_QWORD *)(a3 + 24),
                 *(_QWORD *)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 SBYTE4(v21),
                 SBYTE5(v21),
                 a4,
                 a5,
                 a6,
                 *(_BYTE *)(a3 + 16) & 1,
                 1,
                 v25);
      goto LABEL_12;
    }
    *a7 = 1;
  }
  return result;
}
