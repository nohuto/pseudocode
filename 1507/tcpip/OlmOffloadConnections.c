/*
 * XREFs of OlmOffloadConnections @ 0x1C01241B4
 * Callers:
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     NeedToOffloadConnection @ 0x1C01230B4 (NeedToOffloadConnection.c)
 *     TcpInitiateBulkOffload @ 0x1C012C910 (TcpInitiateBulkOffload.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 */

void __fastcall OlmOffloadConnections(__int64 a1)
{
  __int64 *v2; // r14
  int v3; // r15d
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+28h] [rbp-18h]
  _QWORD v17[2]; // [rsp+30h] [rbp-10h] BYREF

  if ( (*(_DWORD *)(a1 + 328) & 0x40) != 0 )
    return;
  v17[1] = 0LL;
  v17[0] = 0LL;
  v2 = (__int64 *)(a1 + 488);
  v16 = &v15;
  v3 = 4;
  v15 = (__int64)&v15;
  while ( 1 )
  {
    v4 = (_QWORD *)*v2;
    v15 = (__int64)v4;
    v16 = v2;
    if ( (__int64 *)v4[1] != v2 )
      __fastfail(3u);
    v4[1] = &v15;
    *v2 = (__int64)&v15;
    v5 = v15;
    v6 = a1 + 8 * (v3 + 2LL * v3 + 49);
    if ( v15 != v6 )
      break;
LABEL_17:
    v12 = v16;
    if ( *(__int64 **)(v5 + 8) != &v15 || (__int64 *)*v16 != &v15 )
      __fastfail(3u);
    --v3;
    *v16 = v5;
    v2 -= 3;
    *(_QWORD *)(v5 + 8) = v12;
    if ( v3 <= 2 )
      goto LABEL_24;
  }
  while ( 1 )
  {
    v7 = *(_QWORD *)(v5 + 48);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
    v8 = v15;
    if ( v15 != v5 )
      goto LABEL_15;
    if ( (*(_BYTE *)(v7 + 120) & 2) != 0 || (*(_DWORD *)(v5 + 80) & 0x800) != 0 )
    {
      v10 = v16;
      if ( *(__int64 **)(v15 + 8) != &v15 || (__int64 *)*v16 != &v15 )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v8 + 8) = v10;
      v11 = *(_QWORD *)v5;
      v15 = v11;
      v16 = (__int64 *)v5;
      if ( *(_QWORD *)(v11 + 8) != v5 )
        __fastfail(3u);
      *(_QWORD *)(v11 + 8) = &v15;
      *(_QWORD *)v5 = &v15;
LABEL_15:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      goto LABEL_16;
    }
    v9 = NeedToOffloadConnection(v5, 1);
    if ( v9 == 2 )
      break;
    if ( v9 )
      goto LABEL_15;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
    TcpInitiateOffload((PKSPIN_LOCK)v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
LABEL_16:
    TcpDereferenceTcb(v7);
    v5 = v15;
    if ( v15 == v6 )
      goto LABEL_17;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  TcpDereferenceTcb(v7);
  v13 = v15;
  v14 = v16;
  if ( *(__int64 **)(v15 + 8) != &v15 || (__int64 *)*v16 != &v15 )
    __fastfail(3u);
  *v16 = v15;
  *(_QWORD *)(v13 + 8) = v14;
LABEL_24:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
  TcpInitiateBulkOffload(v17);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
}
