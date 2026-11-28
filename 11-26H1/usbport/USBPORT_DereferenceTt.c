/*
 * XREFs of USBPORT_DereferenceTt @ 0x18000D00C
 * Callers:
 *     USBPORT_ClearTtCommandCallback @ 0x18000CBB0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_BusContextReleaseTt @ 0x180030E5C (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_InitializeTT @ 0x18003DCCC (USBPORT_InitializeTT.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003E49C (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RemoveTTs @ 0x18003E7EC (USBPORT_RemoveTTs.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DereferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r8
  KIRQL v12; // r12
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // r9
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  void *v23; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
    v14 = *(_QWORD *)(v11 + 40);
    v15 = 32LL * ((unsigned int)v13 & *(_DWORD *)(v11 + 32));
    *(_DWORD *)(v15 + v14) = 761688660;
    *(_QWORD *)(v15 + v14 + 8) = a2;
    *(_QWORD *)(v15 + v14 + 16) = a3;
    *(_QWORD *)(v15 + v14 + 24) = v7;
  }
  USBPORT_AssertSig(a2);
  v16 = (_QWORD *)(a2 + 48);
  v17 = *(_QWORD **)(a2 + 48);
  do
  {
    v18 = v17;
    if ( v17 == v16 )
      goto LABEL_10;
    v19 = v17 - 3;
    v17 = (_QWORD *)*v17;
  }
  while ( v19[2] != a3 || *((_DWORD *)v19 + 1) != (_DWORD)v7 );
  if ( (_QWORD *)v17[1] != v18 )
    goto LABEL_17;
  v20 = (_QWORD *)v18[1];
  if ( (_QWORD *)*v20 != v18 )
    goto LABEL_17;
  *v20 = v17;
  v17[1] = v20;
  ExFreePoolWithTag(v19, 0x70627375u);
LABEL_10:
  if ( (_QWORD *)*v16 == v16 )
  {
    *(_DWORD *)(a2 + 4) = 2;
    USBPORT_AssertSig(a2);
    v21 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v21 + 8) == a2 + 32 )
    {
      v22 = *(_QWORD **)(a2 + 40);
      if ( *v22 == a2 + 32 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        v23 = *(void **)(a2 + 88);
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0x70627375u);
          *(_QWORD *)(a2 + 88) = 0LL;
        }
        ExFreePoolWithTag((PVOID)a2, 0x70627375u);
        goto LABEL_16;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_16:
  KeReleaseSpinLock(v9, v12);
}
