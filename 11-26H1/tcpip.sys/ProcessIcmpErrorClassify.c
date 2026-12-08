/*
 * XREFs of ProcessIcmpErrorClassify
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsICMPError
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     WfpGetTLInfoForReceiveOnRawEndpoint
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpReportInetAction
 */

int __fastcall ProcessIcmpErrorClassify(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  _NET_BUFFER *FirstNetBuffer; // r15
  __int64 (__usercall *v11)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  __int64 v12; // rdx
  int result; // eax
  int v14; // edi
  __int16 v15; // dx
  __int16 v16; // r8
  _BYTE v17[4]; // [rsp+80h] [rbp-41h] BYREF
  ULONG v18; // [rsp+84h] [rbp-3Dh] BYREF
  __int16 v19[2]; // [rsp+88h] [rbp-39h] BYREF
  __int16 v20; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v21; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+98h] [rbp-29h] BYREF
  int v23; // [rsp+9Ch] [rbp-25h]
  int v24; // [rsp+A0h] [rbp-21h]
  __int64 v25; // [rsp+A8h] [rbp-19h]
  __int128 v26; // [rsp+B0h] [rbp-11h] BYREF

  FirstNetBuffer = a4->FirstNetBuffer;
  v23 = 0;
  v19[0] = 0;
  v24 = 0;
  v20 = 0;
  v25 = a2;
  v21 = 0LL;
  v22 = 0;
  v26 = 0LL;
  IsICMPError(a1, 0LL, a4, 1, (__int64)&v21);
  v11 = off_14021DAA8;
  LOBYTE(v12) = 1;
  if ( a1 != 2 )
  {
    v11 = off_1402244A8;
  }
  v17[0] = 0;
  v18 = 0;
  result = ((__int64 (__fastcall *)(_NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v11)(
             FirstNetBuffer,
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
    NetioRetreatNetBuffer(FirstNetBuffer, v18, 0);
    *a7 = 0;
    return WfpReportInetAction(0, "ProcessIcmpErrorClassify", 7577LL);
  }
  else
  {
    v14 = v17[0];
    if ( v18 )
    {
      result = NetioRetreatNetBuffer(FirstNetBuffer, v18, 0);
    }
    if ( (_BYTE)v14 == 17 || (_BYTE)v14 == 6 )
    {
      NetioAdvanceNetBuffer(FirstNetBuffer, v18);
      WfpGetTLInfoForReceiveOnRawEndpoint((__int64)a4, v14, &v22, v19, &v20);
      result = NetioRetreatNetBuffer(FirstNetBuffer, v18, 0);
      v15 = v19[0];
      v16 = v20;
    }
    else
    {
      v15 = v23;
      v16 = v24;
    }
    if ( a1 == 2 )
    {
      result = WfpInspectReceiveControlShimV4(
                 v14,
                 v15,
                 v16,
                 *(_QWORD *)(a3 + 32),
                 &v26,
                 *(unsigned int **)(a3 + 24),
                 *(int ***)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v21),
                 BYTE5(v21),
                 (__int64)a4,
                 a5,
                 a6,
                 *(_BYTE *)(a3 + 16) & 1,
                 1,
                 v25);
LABEL_12:
      *a7 = result;
      return result;
    }
    if ( a1 == 23 )
    {
      result = WfpInspectReceiveControlShimV6(
                 v14,
                 v15,
                 v16,
                 *(_QWORD *)(a3 + 32),
                 &v26,
                 *(_QWORD *)(a3 + 24),
                 *(int ***)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v21),
                 BYTE5(v21),
                 (__int64)a4,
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
