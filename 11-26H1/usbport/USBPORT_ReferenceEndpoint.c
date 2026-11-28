/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x18001D020
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18001C0B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x18001CE5C (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_OpenEndpointRefList @ 0x180020164 (USBPORT_OpenEndpointRefList.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_AbortPipe @ 0x180027CF0 (USBPORT_AbortPipe.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003A570 (USBPORT_Ev_Rh_IntrEp_Open.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  ULONG_PTR v5; // rsi
  KIRQL v10; // al
  KIRQL v11; // r12
  _DWORD *v12; // r8
  _QWORD *Pool2; // r8
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  _QWORD *v21; // rax
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = v10;
  v12 = *(_DWORD **)(a1 + 64);
  if ( *v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x4F444648uLL, 0LL);
  if ( a3 && (*a3 = 0LL, a2) )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
    if ( !Pool2 )
      Pool2 = (_QWORD *)(a2 + 640);
    v14 = (_QWORD *)(a2 + 640);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    v16 = *(_DWORD *)(a2 + 96);
    if ( v16 == 2 || ((v16 - 3) & 0xFFFFFFFB) == 0 )
    {
      v22 = -1073741810;
      if ( Pool2 != v14 )
        ExFreePoolWithTag(Pool2, 0x70627375u);
    }
    else
    {
      if ( Pool2 == v14 )
      {
        if ( *(_QWORD *)(v15 + 40) )
        {
          v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
          v26 = *(_QWORD *)(v15 + 40);
          v25 *= 32LL;
          *(_DWORD *)(v25 + v26) = 726823013;
          *(_QWORD *)(v25 + v26 + 8) = a2;
          *(_QWORD *)(v25 + v26 + 16) = 0LL;
          *(_QWORD *)(v25 + v26 + 24) = a4;
        }
        ++*(_DWORD *)(a2 + 552);
      }
      else
      {
        *((_DWORD *)Pool2 + 10) = a5;
        Pool2[3] = a2;
        *((_DWORD *)Pool2 + 4) = 1718767685;
        Pool2[4] = a4;
        Pool2[6] = KeGetCurrentThread();
        v17 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v17 + 40) )
        {
          v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
          v19 = *(_QWORD *)(v17 + 40);
          v18 *= 32LL;
          *(_DWORD *)(v18 + v19) = 728920165;
          *(_QWORD *)(v18 + v19 + 8) = a2;
          *(_QWORD *)(v18 + v19 + 16) = Pool2;
          *(_QWORD *)(v18 + v19 + 24) = a4;
        }
        v20 = a2 + 512;
        v21 = *(_QWORD **)(v20 + 8);
        if ( *v21 != v20 )
          __fastfail(3u);
        *Pool2 = v20;
        Pool2[1] = v21;
        *v21 = Pool2;
        *(_QWORD *)(v20 + 8) = Pool2;
      }
      v22 = 0;
      *a3 = Pool2;
    }
  }
  else
  {
    v22 = -1073741811;
  }
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v23 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v23 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v23 + 4608), v11);
  return v22;
}
