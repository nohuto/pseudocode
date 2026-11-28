/*
 * XREFs of TcpSynTcbReceive @ 0x1C01300F4
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006C6F8 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01283C4 (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C012FE4C (TcpInspectListenerReceive.c)
 *     TcpValidateSynOptions @ 0x1C0130720 (TcpValidateSynOptions.c)
 */

__int64 __fastcall TcpSynTcbReceive(_QWORD *a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // r13
  char v12; // bl
  unsigned __int32 v13; // r15d
  int v14; // r11d
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  PSLIST_ENTRY v23; // rdx
  __int64 v24; // rbx
  _QWORD *v25; // rcx
  void *v27; // [rsp+28h] [rbp-90h]
  int v28; // [rsp+38h] [rbp-80h]
  __int64 v29; // [rsp+40h] [rbp-78h]
  _SLIST_ENTRY *v30; // [rsp+48h] [rbp-70h]
  _BYTE v31[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v32; // [rsp+58h] [rbp-60h]
  __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  int v36; // [rsp+C8h] [rbp+10h]
  unsigned __int32 v37; // [rsp+D0h] [rbp+18h]

  v6 = (__int64)a1;
  while ( 1 )
  {
    v8 = *a3;
    v9 = 0LL;
    v36 = 1;
    v10 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v11 = *(_QWORD *)(v8 + 72);
    v34 = 0LL;
    v12 = *(_BYTE *)(v11 + 13);
    v37 = _byteswap_ulong(*(_DWORD *)(v11 + 8));
    v13 = _byteswap_ulong(*(_DWORD *)(v11 + 4));
    if ( (*(_BYTE *)(a2 + 130) & 0x20) != 0 )
    {
      TcpValidateSynOptions(v11, v31);
      v9 = v34;
      v6 = (__int64)a1;
      if ( v34 )
        v10 = _byteswap_ulong(*(_DWORD *)(v34 + 2)) - v14;
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v36 = InetInspectReceiveTcpDatagram(
              v15,
              *(_WORD *)(v6 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v11 + 12) >> 4),
              0LL);
      if ( (v36 & 0xFFFFFFFD) == 0 )
        goto LABEL_28;
    }
    v16 = *(_DWORD *)(a2 + 136);
    if ( v13 != v16 )
    {
      if ( (v12 & 4) != 0 )
      {
LABEL_28:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_29;
      }
      if ( SynAttackInProgress && (v12 & 0x17) == 2 && v13 == v16 - 1 )
      {
        v17 = a2;
      }
      else
      {
        if ( (v12 & 0x17) != 2 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          v19 = (v12 & 2) == 0;
          v20 = (__int64)a1;
          if ( !v19 )
            _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01C6B50);
          goto LABEL_38;
        }
        v18 = v16 - 1;
        v17 = a2;
        if ( v13 == v18 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01C6B50);
          goto LABEL_29;
        }
      }
      TcpRetransmitSynTcbSend(v17, v6);
LABEL_29:
      v20 = (__int64)a1;
      goto LABEL_38;
    }
    if ( ((*(_BYTE *)(a2 + 130) >> 5) & ((v12 & 4) == 0)) != 0
      && v9
      && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000
      && v10 - *(_DWORD *)(a2 + 144) < 0 )
    {
      goto LABEL_28;
    }
    if ( (v12 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
      TcpCloseSynTcb(a2, (v12 & 4) == 0, 2u);
      goto LABEL_29;
    }
    if ( (v12 & 0x10) == 0 )
      goto LABEL_28;
    if ( v37 != *(_DWORD *)(a2 + 132) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v20 = (__int64)a1;
      TcpResetSend(
        v11,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_38;
    }
    v20 = (__int64)a1;
    if ( !*(_QWORD *)(a2 + 96) )
    {
      v21 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v11, (__int64)a1, a3, a2 + 164);
      *(_QWORD *)(a2 + 96) = v21;
      if ( !v21 )
      {
        if ( *(_BYTE *)(a2 + 128) == 2 )
        {
          ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
        }
        TcpCloseSynTcb(a2, 1, 2u);
        goto LABEL_38;
      }
    }
    v30 = *(_SLIST_ENTRY **)(a2 + 56);
    v29 = *(_QWORD *)(a2 + 32);
    v28 = *(_DWORD *)(a2 + 120);
    v22 = *(_QWORD *)(a2 + 88);
    v27 = *(void **)(a2 + 80);
    *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v11 + 14), 8) << *(_BYTE *)(a2 + 159);
    v23 = TcpCreateAndAcceptTcb(v22, (__int64)a1, (void *)a2, 0LL, 0LL, v27, a2 + 104, v28, v29, v30);
    if ( v23 )
      break;
LABEL_38:
    if ( v36 != 2 )
    {
      if ( v36 )
      {
        v24 = *a3;
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), *a5);
        *(_QWORD *)(v24 + 8) = 0LL;
      }
      else
      {
        TcpDiscardReceive(v20, *a3, *(_QWORD *)*a3, 0, 0);
      }
    }
    v25 = *(_QWORD **)*a3;
    *a3 = (__int64)v25;
    if ( v25 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v6 = (__int64)a1;
    if ( (*(_BYTE *)(a2 + 130) & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  TcpTcbReceive((__int64)a1, (__int64)v23, a3, a4, a5, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
