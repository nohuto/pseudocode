/*
 * XREFs of TcpResetSend @ 0x1C00ACD4C
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C0125878 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // rdi
  __int64 v10; // r14
  KSPIN_LOCK *v11; // rbx
  bool v12; // sf
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rcx
  char *v20; // rax
  char *v21; // rbx
  unsigned __int32 v22; // eax
  __int64 v23; // r14
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  unsigned __int32 v29; // eax
  unsigned __int64 MicrosecondCount; // rax
  _WORD v31[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v32[26]; // [rsp+48h] [rbp-C0h] BYREF

  v6 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = (unsigned int)a1;
  v11 = &TimerTable[48 * a1];
  if ( a6
    || (v12 = *((_DWORD *)v11 + 91) - 1 < 0, --*((_DWORD *)v11 + 91), !v12)
    || (MicrosecondCount = TcpQueryMicrosecondCount(a1, 0),
        result = TcpTimerUpdateOnDemandQuotas(v11, MicrosecondCount / 0x3E8),
        v12 = *((_DWORD *)v11 + 91) - 1 < 0,
        --*((_DWORD *)v11 + 91),
        !v12) )
  {
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               TcpSendNetBufferListPool,
               260LL,
               20LL,
               8LL,
               TcpSendDatagramsComplete,
               0LL);
    v17 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v14, v16) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 10LL) + *(_QWORD *)(v17 + 16) + 16LL) = 0LL;
      v18 = *(_QWORD *)(v17 + 8);
      v19 = *(_QWORD *)(v18 + 8);
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v20 = *(char **)(v19 + 24);
      else
        v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v21 = &v20[*(unsigned int *)(v18 + 16)];
      *(_WORD *)v21 = *(_WORD *)(v6 + 2);
      *((_WORD *)v21 + 1) = *(_WORD *)v6;
      if ( (*(_BYTE *)(v6 + 13) & 0x10) != 0 )
      {
        *((_DWORD *)v21 + 1) = *(_DWORD *)(v6 + 8);
        v22 = *(_DWORD *)(v6 + 8);
        v21[13] = 4;
      }
      else
      {
        *((_DWORD *)v21 + 1) = 0;
        v28 = *(unsigned __int8 *)(v6 + 13) >> 1;
        v29 = (*(_BYTE *)(v6 + 13) & 1) + _byteswap_ulong(*(_DWORD *)(v6 + 4));
        v21[13] = 20;
        v22 = _byteswap_ulong((v28 & 1) + v29);
      }
      *((_DWORD *)v21 + 2) = v22;
      v21[12] = 80;
      *(_DWORD *)(v21 + 14) = 0;
      *((_WORD *)v21 + 9) = 0;
      v23 = v10 << 7;
      ++*(_QWORD *)(v23 + a2[16] + 32);
      ++*(_DWORD *)(v23 + a2[16] + 44);
      v31[0] = *(_WORD *)v21;
      v31[1] = *((_WORD *)v21 + 1);
      memset(&v32[1], 0, 0xC8uLL);
      v32[0] = v17;
      LOWORD(v32[7]) = 6;
      v32[9] = 0LL;
      v32[2] = v31;
      HIDWORD(v32[7]) = 4 * ((unsigned __int8)v21[12] >> 4);
      v24 = *(__int64 **)(a3 + 8);
      HIDWORD(v32[8]) = 0;
      v32[3] = 0LL;
      v32[1] = 0LL;
      v25 = *v24;
      LODWORD(v32[18]) = a5;
      LOWORD(v32[6]) = 16;
      v26 = a2[6];
      v32[20] = v25;
      v27 = a2[5];
      v32[15] = a3;
      v32[19] = a4;
      LOWORD(v32[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v26 + 16))(v27, v32);
    }
  }
  return result;
}
