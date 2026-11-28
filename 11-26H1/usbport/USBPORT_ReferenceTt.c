/*
 * XREFs of USBPORT_ReferenceTt @ 0x18003E660
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_TtFromBusContext @ 0x1800315AC (USBPORT_TtFromBusContext.c)
 *     USBPORT_GetTt @ 0x18003DA98 (USBPORT_GetTt.c)
 *     USBPORT_InitializeTT @ 0x18003DCCC (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_ReferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // r12
  unsigned int v11; // ebx
  __int64 Pool2; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  signed __int32 v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r8
  _QWORD *v23; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x54546368u);
  if ( *(_DWORD *)(a2 + 4) == 1 )
  {
    v11 = -1073741810;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
    v11 = 0;
    v13 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_DWORD *)Pool2 = 1383363652;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_DWORD *)(Pool2 + 4) = v7;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
        v16 = *(_DWORD *)(v14 + 32);
        v17 = *(_QWORD *)(v14 + 40);
        v18 = 32LL * ((v15 - 1) & v16);
        *(_DWORD *)(v18 + v17) = 761688692;
        *(_QWORD *)(v18 + v17 + 8) = a2;
        *(_QWORD *)(v18 + v17 + 16) = a3;
        *(_QWORD *)(v18 + v17 + 24) = v7;
      }
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v21 = *(_QWORD *)(v19 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 828797556;
        *(_QWORD *)(v20 + v21 + 8) = 0LL;
        *(_QWORD *)(v20 + v21 + 16) = v13;
        *(_QWORD *)(v20 + v21 + 24) = 0LL;
      }
      v22 = (_QWORD *)(v13 + 24);
      v23 = *(_QWORD **)(a2 + 56);
      if ( *v23 != a2 + 48 )
        __fastfail(3u);
      *v22 = a2 + 48;
      v22[1] = v23;
      *v23 = v22;
      *(_QWORD *)(a2 + 56) = v22;
    }
    else
    {
      v11 = -1073741670;
    }
  }
  KeReleaseSpinLock(v9, v10);
  return v11;
}
