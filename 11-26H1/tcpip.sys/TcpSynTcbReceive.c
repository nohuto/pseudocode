/*
 * XREFs of TcpSynTcbReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     InetInspectReceiveTcpDatagram
 *     TcpCloseSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpDereferenceSynTcb
 *     TcpDiscardReceive
 *     TcpInspectListenerReceive
 *     TcpNetBufferListChainDelay
 *     TcpResetSend
 *     TcpRetransmitSynTcbSend
 *     TcpTcbReceive
 *     TcpValidateSynOptions
 */

PVOID __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5)
{
  char v7; // dl
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // r13
  char v11; // di
  unsigned __int32 v12; // r14d
  unsigned __int32 v13; // r12d
  __int64 v14; // rbp
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rbp
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v21; // rcx
  PKSPIN_LOCK v22; // rax
  int v23; // r11d
  __int64 *v24; // rdi
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+38h] [rbp-90h]
  int v27; // [rsp+48h] [rbp-80h]
  unsigned __int64 v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  __int64 v30; // [rsp+60h] [rbp-68h] BYREF
  __int128 v31; // [rsp+70h] [rbp-58h]
  int v33; // [rsp+D8h] [rbp+10h]

  v7 = *(_BYTE *)(a2 + 138);
  do
  {
    v8 = *a3;
    v9 = 0;
    v33 = 1;
    v31 = 0LL;
    v10 = *(_QWORD *)(v8 + 80);
    v11 = *(_BYTE *)(v10 + 13);
    v12 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    if ( (v7 & 0x20) != 0 )
    {
      TcpValidateSynOptions(*(_QWORD *)(v8 + 80), &v30);
      v14 = *((_QWORD *)&v31 + 1);
      if ( *((_QWORD *)&v31 + 1) )
      {
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v31 + 1) + 2LL)) - v23;
      }
    }
    else
    {
      v14 = *((_QWORD *)&v31 + 1);
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v33 = InetInspectReceiveTcpDatagram(
              (_KSPIN_LOCK_QUEUE *)a2,
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 132),
              *(_WORD *)(a2 + 134),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v33 & 0xFFFFFFFD) == 0 )
      {
        goto LABEL_20;
      }
    }
    v16 = *(_DWORD *)(a2 + 144);
    if ( v12 != v16 )
    {
      if ( (v11 & 4) == 0 )
      {
        if ( SynAttackInProgress && (v11 & 0x17) == 2 )
        {
          goto LABEL_28;
        }
        if ( (v11 & 0x17) == 2 )
        {
          if ( v12 != v16 - 1 )
          {
LABEL_28:
            TcpRetransmitSynTcbSend(a2, v15);
            goto LABEL_21;
          }
        }
        else if ( (v11 & 2) == 0 )
        {
          goto LABEL_20;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140236570);
        goto LABEL_21;
      }
LABEL_20:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_21:
      v17 = a1;
      goto LABEL_16;
    }
    if ( (*(_BYTE *)(a2 + 138) & 0x20) != 0
      && (v11 & 4) == 0
      && v14
      && a5[1] - *(_DWORD *)(a2 + 156) <= 0x7B98A000
      && v9 - *(_DWORD *)(a2 + 152) < 0 )
    {
      goto LABEL_20;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 136) == 2 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 192LL * *a5 + 8);
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 192LL * *a5 + 76);
      }
      TcpCloseSynTcb(a2, (v11 & 4) == 0, 2u);
      goto LABEL_21;
    }
    if ( (v11 & 0x10) == 0 )
    {
      goto LABEL_20;
    }
    if ( v13 == *(_DWORD *)(a2 + 140) )
    {
      v17 = a1;
      if ( *(_QWORD *)(a2 + 96)
        || (v22 = TcpInspectListenerReceive(
                    *(_QWORD *)(a2 + 88),
                    v10,
                    a1,
                    (SCOPE_ID **)a3,
                    a2 + 176,
                    *(volatile signed __int32 **)(a2 + 104)),
            *(_QWORD *)(a2 + 96) = v22,
            *(_QWORD *)(a2 + 104) = 0LL,
            v22) )
      {
        v29 = *(_QWORD *)(a2 + 56);
        v28 = *(_QWORD *)(a2 + 32);
        v27 = *(_DWORD *)(a2 + 128);
        v18 = *(_QWORD *)(a2 + 88);
        v26 = *(_QWORD *)(a2 + 80);
        *(_DWORD *)(a2 + 148) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 171);
        v19 = TcpCreateAndAcceptTcb(v18, a1, a2, 0LL, 0LL, 0LL, 0LL, v26, (UCHAR *)(a2 + 112), v27, v28, v29);
        if ( v19 )
        {
          TcpTcbReceive(a1, v19, a3, a4, a5, *a3);
          return TcpDereferenceSynTcb(a2);
        }
      }
      else
      {
        if ( *(_BYTE *)(a2 + 136) == 2 )
        {
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 192LL * *a5 + 8);
          --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 192LL * *a5 + 76);
        }
        TcpCloseSynTcb(a2, 1, 2u);
      }
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v17 = a1;
      LODWORD(v25) = 4;
      TcpResetSend(
        0LL,
        v10,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(IN6_ADDR **)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1,
        v25);
    }
LABEL_16:
    if ( v33 != 2 )
    {
      v24 = (__int64 *)*a3;
      if ( v33 )
      {
        TcpNetBufferListChainDelay(v24[1], v24[1], *a5);
        v24[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v17, (__int64)v24, *v24, 0, 0, -536853244);
      }
    }
    v21 = *(_QWORD *)*a3;
    *a3 = v21;
    if ( v21 == a4 )
    {
      return TcpDereferenceSynTcb(a2);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v7 = *(_BYTE *)(a2 + 138);
  }
  while ( (v7 & 1) != 0 );
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return TcpDereferenceSynTcb(a2);
}
