/*
 * XREFs of Ipv6GetAllEchoRequestParameters @ 0x1401A85F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindEchoRequest @ 0x140029898 (IppFindEchoRequest.c)
 */

__int64 __fastcall Ipv6GetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  __int64 v4; // rbx
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  KSPIN_LOCK *v7; // rsi
  KIRQL v8; // bp
  __int64 v9; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v11; // rbx
  __int64 v12; // rax
  _OWORD *v13; // rax
  _OWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 3221225659LL;
    else
      return 3221225485LL;
  }
  else
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v5 = *(_OWORD **)(a1 + 16);
    v6 = v5[1];
    v14[0] = *v5;
    v14[1] = v6;
    v7 = (KSPIN_LOCK *)(v4 + 20048);
    DWORD2(v14[0]) = (unsigned int)PsGetCurrentProcessId();
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20048));
    EchoRequest = IppFindEchoRequest(v4 + 19936, v9, v14);
    v11 = EchoRequest;
    if ( EchoRequest )
    {
      KeAcquireSpinLockAtDpcLevel(EchoRequest);
      KeReleaseSpinLockFromDpcLevel(v7);
      if ( *(_DWORD *)(a1 + 48) )
      {
        v12 = *(_QWORD *)(a1 + 40);
        *(_OWORD *)v12 = *(_OWORD *)(v11 + 21);
        *(_OWORD *)(v12 + 16) = *(_OWORD *)(v11 + 23);
        *(_OWORD *)(v12 + 32) = *(_OWORD *)(v11 + 25);
        *(_OWORD *)(v12 + 48) = *(_OWORD *)(v11 + 27);
        *(_OWORD *)(v12 + 64) = *(_OWORD *)(v11 + 29);
        *(_QWORD *)(v12 + 80) = v11[31];
      }
      if ( *(_DWORD *)(a1 + 64) )
      {
        v13 = *(_OWORD **)(a1 + 56);
        *v13 = *(_OWORD *)(v11 + 15);
        *(_OWORD *)((char *)v13 + 12) = *(_OWORD *)((char *)v11 + 132);
      }
      KeReleaseSpinLock(v11, v8);
      return 0LL;
    }
    else
    {
      KeReleaseSpinLock(v7, v8);
      return 3221226021LL;
    }
  }
}
